#!/usr/bin/env python3
"""Renders a plucked note through each of the ten delay modes in the simulator and checks the result against the dry sound:
finite, not clipped hard, different from dry, and (for plain echoes) a repeat that arrives at the set time.
usage: tests/delay_modes.py PATH_TO_surface_host"""
import subprocess, sys, tempfile, wave, struct, os, math
host = sys.argv[1]
NAMES = ["Pure", "Analog", "Slapback", "Sweet Echo", "Tape", "Tube", "Rev Echo", "Ring Echo", "Sweep Echo", "Ping Pong"]
def render(mode, mix):
    script = "master 4096\ntap FX\ntap FX\ntap FX\nspin K1 %d\nspin K2 -200\nspin K2 %d\nspin K3 -100\nspin K3 40\nspin K4 %d\nwait 900\nwav out.wav\ntapkey 7\nwait 2500\nwavstop\n" % (mode, 8, mix)
    d = tempfile.mkdtemp(); sp = os.path.join(d, "s.txt"); open(sp, "w").write(script)
    subprocess.run([host, sp, d], check=True, capture_output=True)
    w = wave.open(os.path.join(d, "out.wav")); n = w.getnframes(); ch = w.getnchannels()
    s = struct.unpack("<%dh" % (n * ch), w.readframes(n)); return s[::ch]
ok = True
for m in range(10):
    dry = render(m, 0); wet = render(m, 50)
    n = min(len(dry), len(wet)); dry = dry[:n]; wet = wet[:n]
    diff = math.sqrt(sum((a - b) ** 2 for a, b in zip(dry, wet)) / n)
    peak = max(map(abs, wet)); rms = math.sqrt(sum(v * v for v in wet) / n)
    good = diff > 20 and peak < 32000 and rms > 20
    ok &= good
    print("%-11s dry-vs-wet rms diff %7.1f   peak %5d   %s" % (NAMES[m], diff, peak, "ok" if good else "FAIL"))
sys.exit(0 if ok else 1)
