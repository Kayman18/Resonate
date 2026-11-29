"""Rebuild and compare with the GP5 V1.0.3 stereo impulse recordings."""
import ctypes as ct
import json
from pathlib import Path
import subprocess
import tempfile
import numpy as np

here = Path(__file__).resolve().parent

class Controls(ct.Structure):
    _fields_ = [(n, ct.c_float) for n in
                'time_ms feedback mix ring_mix ring_freq ring_tone sweep_depth sweep_rate'.split()] + [
                    ('enabled', ct.c_int), ('trail', ct.c_int)]

import sys
FLUSH = len(sys.argv) > 1 and sys.argv[1] == 'flush'   # the firmware build: tails below 1e-30 are zeroed
with tempfile.TemporaryDirectory() as tmp:
    path = Path(tmp) / 'delay.so'
    subprocess.run(['cc', '-std=c99', '-O2', '-ffp-contract=off', '-shared', '-fPIC', *(['-DGP5_FLUSH_DENORMALS=1'] if FLUSH else []), '-I', str(here.parent.parent.parent / 'base' / 'include'),
                    str(here.parent / 'gp5_delay.c'), '-o', str(path)], check=True)
    dsp = ct.CDLL(str(path))
    dsp.gp5_delay_init.argtypes = [ct.c_void_p, ct.c_int, Controls]
    dsp.gp5_delay_process.argtypes = [ct.c_void_p, ct.c_void_p, ct.c_uint, Controls]
    impulses = np.load(here / 'reference_impulses.npz')
    peaks = json.loads((here / 'feedback_peaks.json').read_text())
    for m in range(10):
        def init(c):
            state = ct.create_string_buffer(50000)
            assert dsp.gp5_delay_init(state, m, c) == 1
            return state

        def run(state, x, c):
            dsp.gp5_delay_process(state, x.ctypes.data, len(x), c)

        for idx, feedback in enumerate([0, 30, 100]):
            c = Controls(100, feedback, 100, 50, 50, 50, 50, 50, 1, 1)
            state = init(c)
            warm = max(16384, feedback * 810 + 2048) if m == 5 else 16384
            run(state, np.zeros((warm, 2), 'f'), c)
            x = np.zeros((44100, 2), 'f')
            x[int(m == 6)] = .5
            run(state, x, c)
            if idx == 0:
                y = impulses[str(m)]
                difference = np.max(np.abs(x[:len(y)] - y))
                tolerance = 1e-6 if m in (7, 8) else (1e-29 if FLUSH else 0)
                assert difference <= tolerance, (m, difference)
                if not tolerance and not FLUSH:
                    assert x[:len(y)].tobytes() == y.tobytes()
            windows = [np.abs(x[i:i+1800]).max(axis=0) for i in (4000,8400,12800,17200,21600)]
            assert np.max(np.abs(np.array(windows) - peaks[m][idx])) < 1e-6

        # Parameter changes must remain finite and independent of host buffer sizes.
        a, b = init(c), init(c)
        rng = np.random.default_rng(314)
        for i in range(120):
            c.time_ms = [20, 1000, 43, 500][i % 4]
            c.feedback = (i*17)%101
            c.mix = (i*7)%101
            c.ring_mix, c.ring_freq, c.ring_tone = i%101, (i*2)%101, (i*3)%101
            c.sweep_rate, c.sweep_depth = (i*4)%101, (i*5)%101
            c.enabled, c.trail = int(i%5 != 2), i%2
            u = rng.uniform(-.18, .18, (877,2)).astype('f')
            v = u.copy()
            run(a, u, c)
            for j in range(0,len(v),57):
                run(b, v[j:j+57], c)
            assert np.isfinite(u).all() and u.tobytes() == v.tobytes()
        print(f'Model {m}: impulse error {difference:.3g}, feedback and streaming checks passed')
