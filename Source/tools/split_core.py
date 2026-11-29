#!/usr/bin/env python3
"""Split the translated voice into C++ functions, preserving its branch graph.

TEST7: the instructions a voice executes (tools/hotset.txt, recorded from the
voice probe at every engine rate) go into one function, PartHot. Inside it:

  * The emulated registers, the floating-point bank and the flags are local
    variables. They shadow the SurfaceState members of the same names, so
    every translated statement compiles unchanged, and the compiler can keep
    them in machine registers: a store into the voice's memory can no longer
    alias them. They are loaded from the members when PartHot is entered and
    stored back whenever it returns to the router.
  * Indirect branches (returns, pop {pc}, blx) go to a local switch over
    PartHot's own targets instead of back to the router, so a rendered chunk
    stays inside one C++ function from start to end.
  * The per-period string-table filter at 0x8011a6e runs as a native loop
    (SurfaceNative.h), the same float operations in the same order.

Everything else is split as before into PartNN functions that use the
members directly. Which function an instruction lives in never changes what
it computes; only how fast.
"""
from pathlib import Path
import re

root = Path(__file__).resolve().parents[1]
engine = root / "engine"
generated = engine / "generated"
generated.mkdir(exist_ok=True)
text = (engine / "NativeCore.inc").read_text()
prefix, body = text.split("void SurfaceState::execute(uint32_t entry){\ngoto dispatch;\n")
instructions, dispatch = body.split("dispatch:\n")
lines = instructions.splitlines()
label = re.compile(r"^L([0-9a-f]+):")
jump = re.compile(r"goto L([0-9a-f]+);")
split_size = 350
addresses = [int(label.match(line)[1], 16) for line in lines]
index_of = {a: i for i, a in enumerate(addresses)}
dispatch_targets = [int(a, 16) for a in re.findall(r"case 0x([0-9a-f]+):goto L", dispatch)]

def closed(members):
    """The recorded set misses IT-predicated instructions whose condition was
    never true (TRACE sits inside the condition), though execution passes
    through their labels. Close the set under fallthrough."""
    grew = True
    while grew:
        grew = False
        for i, a in enumerate(addresses[:-1]):
            if a in members and addresses[i + 1] not in members:
                code = lines[i].split("//", 1)[0]
                if code.rstrip().endswith(f"goto L{addresses[i + 1]:x};}}"):
                    members.add(addresses[i + 1])
                    grew = True
    return members


# One cluster per model: the instructions a voice of that model executes
# (tools/hot_model<N>.txt). Shared code is copied into every cluster that uses
# it, so a model's whole chunk runs inside one C++ function.
clusters = {}
for model in range(1):
    path = root / "tools" / f"hot_model{model}.txt"
    if path.exists():
        # executed at least once every other chunk in some configuration; code that
        # runs only at the start of a note stays in the cold parts
        members = {int(row.split()[0], 16) for row in path.read_text().split("\n")
                   if row.strip() and float(row.split()[1]) >= 0.5}
        clusters[f"M{model}"] = closed({a for a in members if a in index_of})
in_cluster = set().union(*clusters.values()) if clusters else set()
# The router sends an address to one copy: the first cluster that has it.
primary = {}
for name, members in clusters.items():
    for a in members:
        primary.setdefault(a, name)

owner = {}
cold = [a for a in addresses if a not in in_cluster]
for i, a in enumerate(cold):
    owner[a] = i // split_size
owner.update(primary)
cold_parts = sorted({owner[a] for a in cold})


def same_function(function, target):
    return target in clusters[function] if function in clusters else owner.get(target) == function


entries = {p: set() for p in cold_parts + list(clusters)}
for a in dispatch_targets:
    entries[owner[a]].add(a)
functions_of = {}
for name, members in clusters.items():
    for a in members:
        functions_of.setdefault(a, []).append(name)
for line, a in zip(lines, addresses):
    for function in functions_of.get(a, [owner[a]]):
        for match in jump.finditer(line.split("//", 1)[0]):
            target = int(match[1], 16)
            if not same_function(function, target):
                entries[owner[target]].add(target)


# PC-relative literal loads read a constant address in the voice's flash image,
# which is read-only (a store there faults). Put the value in the code instead.
flash_src = (engine / "NativeInitialData.cpp").read_text()
flash_bytes = bytes(int(b) for b in re.search(
    r"surfaceFlash\[\d+\] = \{(.*?)\};", flash_src, re.S)[1].replace("\n", "").split(",") if b.strip())
literal = re.compile(r"\{uint32_t ad=(\d+)u\+\((-?\d+)\);(r|s|q)\[(\d+)\]=read<(uint32_t|uint64_t)>\(ad\);\}")


def fold_literal(match):
    address = int(match[1]) + int(match[2])
    size = 8 if match[5] == "uint64_t" else 4
    offset = address - 0x08000000
    if offset < 0 or offset + size > len(flash_bytes):
        return match[0]
    value = int.from_bytes(flash_bytes[offset:offset + size], "little")
    suffix = "ull" if size == 8 else "u"
    return f"{{{match[3]}[{match[4]}]=0x{value:x}{suffix};}}"


def write(path, contents):
    if not path.exists() or path.read_text() != contents:
        path.write_text(contents)


def plain(line):
    instruction, _, comment = line.partition("//")
    if label.match(line)[1] == '8013890':
        instruction = "L8013890: fault = true; return 0; "
    return instruction, comment


declarations = ""
router = '#include "../NativeState.h"\n\n'
router += "void SurfaceState::execute(uint32_t entry) {\n"
router += "    while (!fault) {\n        entry &= ~1u;\n        switch (entry) {\n"
router += "        case 0x081ffff0u: return;\n"

# ---- cold parts: as before -------------------------------------------------
for part in cold_parts:
    name = f"part{part:02}"
    declarations += f"    uint32_t {name}(uint32_t entry);\n"
    source = prefix + f"uint32_t SurfaceState::{name}(uint32_t entry) {{\n"
    source += "    switch (entry) {\n"
    for addr in sorted(entries[part]):
        router += f"        case 0x{addr:x}u:\n"
        source += f"    case 0x{addr:x}u: goto L{addr:x};\n"
    router += f"            entry = {name}(entry);\n            break;\n"
    source += "    default: fault = true; return 0;\n    }\n"
    for line, a in zip(lines, addresses):
        if owner[a] != part:
            continue
        instruction, comment = plain(line)

        def replace_jump(match):
            target = int(match[1], 16)
            return match[0] if owner[target] == part else f"return 0x{target:x}u;"
        instruction = jump.sub(replace_jump, instruction)
        instruction = instruction.replace("goto dispatch;", "return entry;").replace("return;", "return 0;")
        source += instruction + "//" + comment + "\n"
    source += "}\n"
    write(generated / f"Part{part:02}.cpp", source.replace('"NativeState.h"', '"../NativeState.h"'))

# ---- the clusters -------------------------------------------------------------
for name, members in clusters.items():
    fn = f"part{name}"
    declarations += f"    uint32_t {fn}(uint32_t entry);\n"
    local_targets = sorted(a for a in dispatch_targets if a in members)
    source = prefix.replace('"NativeState.h"', '"../NativeState.h"')
    source += '#include "../SurfaceNative.h"\n\n'
    source += f"uint32_t SurfaceState::{fn}(uint32_t entry) {{\n"
    source += "    SURFACE_LOCALS\n"
    source += "    switch (entry) {\n"
    for addr in sorted(entries[name]):
        router += f"        case 0x{addr:x}u:\n"
        source += f"    case 0x{addr:x}u: goto L{addr:x};\n"
    if entries[name]:
        router += f"            entry = {fn}(entry);\n            break;\n"
    source += "    default: SURFACE_SYNC_OUT fault = true; return 0;\n    }\n"
    for line, a in zip(lines, addresses):
        if a not in members:
            continue
        instruction, comment = plain(line)

        def replace_jump(match):
            target = int(match[1], 16)
            return match[0] if target in members else f"{{SURFACE_SYNC_OUT return 0x{target:x}u;}}"
        instruction = jump.sub(replace_jump, instruction)
        instruction = literal.sub(fold_literal, instruction)
        instruction = instruction.replace("read<uint32_t>(", "fastRead(").replace("write<uint32_t>(", "fastWrite(")
        instruction = instruction.replace("goto dispatch;", "goto local_dispatch;")
        instruction = instruction.replace("return 0; ", "{SURFACE_SYNC_OUT return 0;} ")
        instruction = instruction.replace("return;", "{SURFACE_SYNC_OUT return 0;}")
        # Surface 1.2.4 filter tick: the cached path, on the locals.
        instruction = instruction.replace("if(cachedFilterStep())",
                                          "if(surfaceCachedFilterStep(voice,r[0],f,n,z,c,v,fn,fz,fc,fv))")
        if a == 0x8011a6a and 0x8011a8c in members:
            # The string-table filter loop that follows, natively.
            instruction = instruction.replace("goto L8011a6e;", "SURFACE_TABLE_FILTER goto L8011a6e;")
        source += instruction + "//" + comment + "\n"
    source += "local_dispatch:\n    switch (entry & ~1u) {\n"
    for addr in local_targets:
        source += f"    case 0x{addr:x}u: goto L{addr:x};\n"
    source += "    default: SURFACE_SYNC_OUT return entry;\n    }\n}\n"
    write(generated / f"Part{name}.cpp", source)

(generated / "PartHot.cpp").unlink(missing_ok=True)
for old in generated.glob("PartM*.cpp"):
    if old.stem[4:] not in clusters:
        old.unlink()
for old in generated.glob("Part*.cpp"):
    m = re.match(r"Part(\d+)\.cpp$", old.name)
    if m and int(m[1]) not in cold_parts:
        old.unlink()

router += "        default: fault = true; return;\n        }\n    }\n}\n"
write(generated / "Dispatch.cpp", router)
write(generated / "Parts.h", declarations)
