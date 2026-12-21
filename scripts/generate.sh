#!/usr/bin/env bash
# Régénère le C++ à partir du code Faust (dsp/u1176ln.dsp, u1176a.dsp et u1176b.dsp, qui utilisent canalA.lib, canalB.lib et c1176.lib).
# Usage : scripts/generate.sh [chemin/vers/faust] [dossier des bibliothèques Faust]
set -euo pipefail
cd "$(dirname "$0")/.."

FAUST="${1:-faust}"
LIBS="${2:-}"
INC=()
if [ -n "$LIBS" ]; then INC=(-I "$LIBS"); fi

ARCH="$(mktemp)"
printf '<<includeIntrinsic>>\n<<includeclass>>\n' > "$ARCH"

# -double : calcul interne en double précision (constantes de temps longues)
"$FAUST" "${INC[@]}" -double -lang cpp -a "$ARCH" -cn Faust1176LN -scn FaustBase -o generated/Faust1176LN.h dsp/u1176ln.dsp
"$FAUST" "${INC[@]}" -double -lang cpp -a "$ARCH" -cn Faust1176A -scn FaustBase -o generated/Faust1176A.h dsp/u1176a.dsp
"$FAUST" "${INC[@]}" -double -lang cpp -a "$ARCH" -cn Faust1176B -scn FaustBase -o generated/Faust1176B.h dsp/u1176b.dsp

rm -f "$ARCH"
echo "C++ régénéré dans generated/ (Faust $("$FAUST" --version | head -1))"
