"""Bake a walnut grain tile to packed 4-bit pixels for the FM-1 panel."""
import math
from pathlib import Path

pixels = []
for y in range(80):
    for x in range(160):
        grain = y + 3.2 * math.sin(x / 57 + y / 27) + 1.2 * math.sin(x / 31 - y / 13)
        grain += .9 * math.sin(x / 23 + math.sin(y / 16))
        dark = max(0, math.sin(grain * 1.07 + math.sin(grain * .19))) ** 5
        fine = math.sin(grain * 3.7 + .3 * math.sin(x / 11))
        shade = 8 + 2.8 * math.sin(grain * .21) - 4.4 * dark + 1.2 * fine
        pixels.append(max(0, min(15, round(shade))))
data = [a | (b << 4) for a, b in zip(pixels[::2], pixels[1::2])]
out = Path(__file__).resolve().parents[1] / 'app/wood_grain.h'
out.write_text('static const unsigned char walnut_grain[] = {\n' + ''.join(
    '    ' + ','.join(str(v) for v in data[i:i+32]) + ',\n'
    for i in range(0, len(data), 32)) + '};\n')
