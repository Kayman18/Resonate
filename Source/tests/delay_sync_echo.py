#!/usr/bin/env python3
"""Delay sync end to end: Pure mode, SYNC 1/8 at the default sequencer tempo (84 BPM) must put the first echo 357 ms after the note.
usage: tests/delay_sync_echo.py PATH_TO_surface_host"""
import subprocess, sys, tempfile, wave, struct, os
host = sys.argv[1]
def render(mix):
    # FX x3 = DELAY page, FX again = DELAY 2: K1 sync 3 (1/8); back to DELAY (FX x3): feedback 0, mix
    script = ("master 4096\ntap FX\ntap FX\ntap FX\ntap FX\nspin K1 3\ntap FX\ntap FX\ntap FX\nspin K3 -100\nspin K4 %d\nwait 900\n"
              "wav out.wav\ntapkey 7\nwait 2500\nwavstop\n") % mix
    d = tempfile.mkdtemp(); sp = os.path.join(d, "s.txt"); open(sp, "w").write(script.replace("\\\n", "\n"))
    subprocess.run([host, sp, d], check=True, capture_output=True)
    w = wave.open(os.path.join(d, "out.wav")); n = w.getnframes()
    s = struct.unpack("<%dh" % (n * w.getnchannels()), w.readframes(n)); return s[::w.getnchannels()]
dry = render(0); wet = render(60); n = min(len(dry), len(wet))
on = next(i for i, v in enumerate(dry) if abs(v) > 3)
f = next(i for i in range(on - 50, n) if abs(wet[i] - 0.8 * dry[i]) > 3)
ms = (f - on) * 1000 / 44100
print("first echo %.1f ms after the note (want 357)" % ms)
sys.exit(0 if abs(ms - 357) <= 3 else 1)
