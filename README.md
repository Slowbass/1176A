# 1176LN double : simulation du 1176 deux canaux d'Ali (VST3)

Simulation du limiteur FET **1176LN** à deux canaux d'Ali (façade « 1176LN REV-J », boîtier 2U).
Il contient deux canaux mono, chacun avec un inverseur IC / XFMR, plus un inverseur DUAL / LINK et deux VU-mètres.
Le plugin sert à pré-mixer dans Cubase, puis à reporter les réglages à la main sur l'appareil.

![interface](docs/interface.png)

## Chaîne simulée (par canal)

1. **Entrée**, selon l'inverseur :
   - **IC** : entrée électronique symétrique (NE5532), propre ;
   - **XFMR** : transfo d'entrée. On suppose un modèle de type UTC O-12 (voir les hypothèses).
     Modèle en flux avec hystérésis : un peu de rondeur et de saturation dans le grave fort.
2. **Bouton INPUT**, puis **FET BF245A en résistance variable**. Il fait la réduction de gain et ajoute un peu
   d'harmonique 2 quand il compresse, environ 0,3 % à 13 dB de réduction (la notice annonce moins de 0,5 %).
3. **Préampli faible bruit**, puis **bouton OUTPUT**. Le gain maximal total est de 45 dB.
4. **Ampli de ligne push-pull** (BD517 / BD518) : très propre, avec un écrêtage doux vers +26 dBu.
5. **Transfo de sortie Lundahl LL5402** : gros noyau, il ne sature que dans le grave très fort.
6. **Détection** : le 1176 compresse en contre-réaction. La détection est prise après le FET, avant OUTPUT, donc
   OUTPUT ne change pas la compression. Le redresseur suit les crêtes : aux réglages rapides, la commande ondule sur
   les graves, et cela produit la distorsion typique du 1176.

## Commandes (graduations de la façade)

| Façade | Plugin | Graduations |
|---|---|---|
| ATTACK | Attack 1 / 2 | 1 (lent, ≈ 1 ms) à 7 (rapide, ≈ 20 µs) |
| RELEASE | Release 1 / 2 | 1 (lent, ≈ 1,1 s) à 7 (rapide, ≈ 50 ms) |
| INPUT | Input 1 / 2 | 0 à 10 (dose la compression) |
| OUTPUT | Output 1 / 2 | 0 à 10 (niveau de sortie) |
| RATIO | Ratio 1 / 2 | 4, 8, 12, 20, SPANK (tous les boutons enfoncés) |
| METER | Meter 1 / 2 | BYP (canal contourné), GR (réduction), +4 dB (niveau de sortie, 0 VU = +4 dBu) |
| IC / XFMR | XFMR 1 / 2 | entrée électronique ou transfo d'entrée |
| DUAL / LINK | LINK | DUAL : canal 1 à gauche, canal 2 à droite, indépendants · LINK : les commandes sont reliées (la plus forte l'emporte), pour un bus stéréo |

- **Piste stéréo** : le canal 1 traite la gauche, le canal 2 la droite.
  En LINK, il vaut mieux régler les deux canaux pareil, comme sur l'appareil.
- **Piste mono** : seul le canal 1 sert. Le canal 2 est grisé.

J'ai ajouté une barre de crête de sortie en dBFS par canal, absente de la façade, pour éviter de saturer dans Cubase.

## Sources et hypothèses

- **Schéma UREI 1176LN** (série « K ») avec l'entrée électronique et le transfo de sortie Lundahl LL5402.
- **Photo de la façade** : graduations 1-7 et 0-10, RATIO 4/8/12/20/SPANK, METER BYP/GR/+4dB, IC/XFMR, DUAL/LINK.
- **Notice UREI 1176LN** : attaque 20 à 800 µs, relâchement 50 ms à 1,1 s, distorsion inférieure à 0,5 %, gain 45 dB.
- **Estimé** :
  - les transfos d'entrée ajoutés plus tard. Ali ne se souvient plus du modèle. On suppose un type UTC O-12,
    l'entrée d'origine du 1176 ;
  - les lois des boutons. INPUT et OUTPUT sont logarithmiques, avec 10 % à mi-course, soit −20 dB à 5.
    ATTACK et RELEASE sont linéaires, d'après les valeurs du schéma ;
  - le seuil : en 4:1 avec INPUT à 10, la compression commence vers −26 dBu. Il monte un peu avec le rapport.
    Avec INPUT à 5, un signal à +4 dBu est réduit d'environ 7 dB ;
  - la courbe « SPANK » : la sortie redescend quand l'entrée monte, avec plus de distorsion ;
  - la position BYP du sélecteur METER contourne le canal.

![courbes](docs/courbes_calculees.png)

## Compilation

- `scripts/generate.sh` : régénère le C++ à partir de `dsp/u1176ln.dsp` et `dsp/c1176.lib`
  (Faust, commit figé dans le workflow).
- `cmake -B build && cmake --build build` : VST3 + application autonome (JUCE 8 téléchargé automatiquement).
- `outils/` : mesures hors JUCE (`mesure.cpp` : courbe statique, distorsion, réponse, temps, stress),
  rendu de fichiers WAV (`rendu.cpp`), son d'essai (`source.py`), courbes (`courbes.py`).
