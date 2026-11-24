# Courbes calculées : entrée -> sortie (sinus 1 kHz) pour chaque rapport, et effet du bouton INPUT.
# Usage : python3 courbes.py chemin/vers/mesure "Préfixe/" sortie.png titre
import subprocess, sys, matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
exe, pre, out, titre = sys.argv[1:5]
def statique(*args):
    r = subprocess.run([exe, "statique", *args], capture_output=True, text=True).stdout.splitlines()[1:]
    v = [list(map(float, l.split()[:3])) for l in r]
    return [x[0] for x in v], [x[1] for x in v], [x[2] for x in v]
fig, ax = plt.subplots(1, 2, figsize=(11, 4.4))
noms = ["4:1", "8:1", "12:1", "20:1", "tous boutons"]
for i, n in enumerate(noms):
    x, y, g = statique(f"{pre}Input=7", f"{pre}Output=5", f"{pre}Ratio={i}")
    ax[0].plot(x, y, marker="o", ms=3, label=n)
ax[0].set_title("INPUT 7, OUTPUT 5 : sortie selon le rapport")
ax[0].set_xlabel("entrée (dBu)"); ax[0].set_ylabel("sortie (dBu)"); ax[0].grid(alpha=.3); ax[0].legend()
for inp in [3, 5, 7, 9]:
    x, y, g = statique(f"{pre}Input={inp}", f"{pre}Ratio=0")
    ax[1].plot(x, g, marker="o", ms=3, label=f"INPUT {inp}")
ax[1].set_title("4:1 : réduction de gain selon INPUT")
ax[1].set_xlabel("entrée (dBu)"); ax[1].set_ylabel("réduction (dB)"); ax[1].grid(alpha=.3); ax[1].legend()
fig.suptitle(titre); fig.tight_layout(); fig.savefig(out, dpi=110)
