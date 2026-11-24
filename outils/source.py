# Son d'essai : batterie + basse au doigt + accords, avec des nuances (couplets doux, refrain fort).
# Usage : python3 source.py sortie.wav [durée en s]  (WAV 16 bits stéréo 48 kHz, crêtes vers -6 dBFS)
import sys, wave, numpy as np
sr = 48000
dur = float(sys.argv[2]) if len(sys.argv) > 2 else 8.0
n = int(sr * dur); t = np.arange(n) / sr
rng = np.random.default_rng(7)
out = np.zeros((n, 2))
bpm = 96; beat = 60 / bpm

def add(sig, t0, amp, pan=0.0):
    i0 = int(t0 * sr); i1 = min(n, i0 + len(sig))
    if i0 >= n: return
    s = sig[:i1 - i0] * amp
    out[i0:i1, 0] += s * (1 - pan); out[i0:i1, 1] += s * (1 + pan)

def kick():
    tt = np.arange(int(0.5 * sr)) / sr
    f = 50 + 90 * np.exp(-tt * 30)
    return np.sin(2 * np.pi * np.cumsum(f) / sr) * np.exp(-tt * 7) + 0.3 * rng.normal(0, 1, len(tt)) * np.exp(-tt * 300)
def snare():
    tt = np.arange(int(0.35 * sr)) / sr
    nz = rng.normal(0, 1, len(tt)); nz = np.convolve(nz, [1, -0.6], 'same')
    return 0.6 * nz * np.exp(-tt * 18) + 0.5 * np.sin(2 * np.pi * 190 * tt) * np.exp(-tt * 25)
def hat():
    tt = np.arange(int(0.08 * sr)) / sr
    return np.diff(rng.normal(0, 1, len(tt) + 1)) * np.exp(-tt * 60)
def basse(f, d):
    tt = np.arange(int(d * sr)) / sr
    s = sum(np.sin(2 * np.pi * f * k * tt) / k ** 1.6 for k in range(1, 9))
    return s * np.exp(-tt * 1.8) * np.minimum(1, tt * 400)
def accord(fs, d):
    tt = np.arange(int(d * sr)) / sr
    s = sum(np.sin(2 * np.pi * f * tt + 0.3 * np.sin(2 * np.pi * 5 * tt)) for f in fs)
    return s * np.exp(-tt * 1.2) * np.minimum(1, tt * 30)

notes = [41.2, 41.2, 49.0, 55.0, 36.7, 36.7, 49.0, 46.2]
for b in range(int(dur / beat)):
    t0 = b * beat
    fort = 1.0 if (b // 4) % 2 else 0.45            # 4 temps doux, 4 temps forts
    add(kick(), t0, 0.8 * fort) if b % 2 == 0 else add(snare(), t0, 0.7 * fort, 0.1)
    add(hat(), t0, 0.15 * fort, -0.4); add(hat(), t0 + beat / 2, 0.1 * fort, -0.4)
    add(basse(notes[b % 8], beat * 0.95), t0, 0.45 * fort)
    if b % 4 == 0: add(accord([220, 277, 330], beat * 4), t0, 0.07 * fort, 0.3)
out /= np.max(np.abs(out)); out *= 0.5
w = wave.open(sys.argv[1], 'wb'); w.setnchannels(2); w.setsampwidth(2); w.setframerate(sr)
w.writeframes((out * 32767).astype(np.int16).tobytes()); w.close()
