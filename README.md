# 1176LN double et 1176-A : simulations du 1176 deux canaux d'Ali (VST3)

Simulation du limiteur FET **1176LN** à deux canaux d'Ali (façade « 1176LN REV-J », boîtier 2U).
Le dépôt produit deux plugins :

- **1176-A** (mono) : le canal A seul, recalé sur les mesures de l'appareil (voir plus bas) ;
- **1176LN double** (stéréo) : les deux canaux, avec l'inverseur DUAL / LINK et deux VU-mètres (version d'origine,
  d'après le schéma et la notice). Un plugin **1176-B** suivra après la mesure du canal B.

La façade d'Ali n'a pas d'inverseur IC / XFMR : il a été retiré.
Le plugin sert à pré-mixer dans Cubase, puis à reporter les réglages à la main sur l'appareil.

![interface](docs/interface.png)

## 1176-A : canal A recalé sur les mesures du 2026-12-20

![1176-A](docs/interface_1176A.png)

Mesures faites avec Mesure Avant / Mesure Après (signaux « Comp. complet » et « Comp. salves »), boucle de
l'interface retirée (-0,67 dB). Code : `dsp/u1176a.dsp` ; outils d'analyse dans le dossier du projet.

- **Ratios** : les étiquettes des prises étaient décalées d'un cran ; les pentes et les temps d'attaque montrent que
  la prise « habituel » est en 8:1, « ratio 8 » en 12:1, « ratio 12 » en 20:1 et la dernière en 4:1.
- **Courbe statique** (écart moyen 0,07 dB) : seuils à -24,8 / -22,4 / -21,0 / -19,5 dBFS (4 / 8 / 12 / 20, INPUT à
  14 h) ; rapports effectifs au seuil ≈ 5, 12, 26 et « infini », qui se tassent aux fortes réductions.
- **INPUT / OUTPUT** gradués 48 (gauche) → 24 → 0 (droite). Mesuré : INPUT de 14 h à fond = +8,5 dB, gain +2,1 dB
  au réglage habituel. Forme de la loi reprise du Hairball (mesurée) ; loi d'OUTPUT supposée identique au Hairball.
- **Temps** : trois parts dans la réduction (rapide, réglée par ATTACK / RELEASE ; moyenne ; lente, qui monte en
  0,6 s et redescend en 2,8 s), la part lente étant d'autant plus forte que le rapport est bas. Le relâchement dépend
  du programme : très court après une note brève, plus long après une compression tenue. Écart typique sur les salves :
  0,2 à 0,5 dB.
- **Couleur** : harmonique 2 (0,37 % au seuil du 8:1) annulée vers 13 dB de réduction par celle, opposée, du FET ;
  réponse -2 dB à 20 Hz et -3,1 dB à 20 kHz.
- **Non mesuré** : SPANK (supposé), ATTACK entre les graduations 1, 4 et 7 (interpolé).
- **Écarts restants** : un peu moins d'harmonique 3 dans le grave fort que l'appareil (-66 dB au lieu de -62 dB à
  100 Hz), traîne de relâchement plus courte au RELEASE 7.

![comparaison](docs/comparaison_1176A_reel_plugin.png)

## Chaîne simulée (par canal)

1. **Entrée** électronique symétrique (NE5532), propre.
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
| DUAL / LINK | LINK | DUAL : canal 1 à gauche, canal 2 à droite, indépendants · LINK : les commandes sont reliées (la plus forte l'emporte), pour un bus stéréo |

- **Piste stéréo** : le canal 1 traite la gauche, le canal 2 la droite.
  En LINK, il vaut mieux régler les deux canaux pareil, comme sur l'appareil.
- **Piste mono** : seul le canal 1 sert. Le canal 2 est grisé.

J'ai ajouté une barre de crête de sortie en dBFS par canal, absente de la façade, pour éviter de saturer dans Cubase.

## Sources et hypothèses

- **Schéma UREI 1176LN** (série « K ») avec l'entrée électronique et le transfo de sortie Lundahl LL5402.
- **Photo de la façade** : graduations 1-7 et 0-10, RATIO 4/8/12/20/SPANK, METER BYP/GR/+4dB, DUAL/LINK.
- **Notice UREI 1176LN** : attaque 20 à 800 µs, relâchement 50 ms à 1,1 s, distorsion inférieure à 0,5 %, gain 45 dB.
- **Estimé** :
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
