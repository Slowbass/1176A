// 1176-A : canal A du 1176LN double d'Ali (façade « 1176LN REV-J »), en plugin mono.
// Recalé le 2026-12-20 sur les mesures de ce canal (Mesure Avant/Après, signaux « Comp. complet » et « Comp. salves »).
// Ce qui est propre au canal A est ici ; les briques communes (transfo de sortie, ampli de ligne) sont dans c1176.lib.
// La façade d'Ali n'a pas d'inverseur IC / XFMR : il n'y en a pas dans ce plugin.

declare name "1176-A";
declare author "Ali (simulation Claude)";
declare version "0.2.0";
import("c1176.lib");

// Commandes. INPUT et OUTPUT : rotation du bouton dans l'unité des graduations
// (0 = tout à gauche, 48 = tout à droite) ; la graduation lue sur la façade vaut 48 - rotation.
attP = hslider("h:Façade/[0]Attack", 4, 1, 7, 0.01);
relP = hslider("h:Façade/[1]Release", 4, 1, 7, 0.01);
inP  = hslider("h:Façade/[2]Input", 33.6, 0, 48, 0.01);
outP = hslider("h:Façade/[3]Output", 24, 0, 48, 0.01);
ratP = nentry("h:Façade/[4]Ratio", 1, 0, 4, 1);
metP = nentry("h:Façade/[5]Meter", 1, 0, 2, 1);

// ---- Lois des boutons ----------------------------------------------------------------------------
// Graduation n (48 à gauche ... 0 à droite). Mesuré : INPUT de 14 h (graduation ~14) à fond = +8,5 dB.
// Forme de la loi reprise du Hairball (mesurée), mise à l'échelle sur ce point.
// OUTPUT : loi du Hairball (non mesurée sur ce canal). Gain total recalé sur le réglage habituel
// (INPUT 14 h, OUTPUT 12 h : +2,1 dB sous le seuil).
attnIn(n)  = 1.634 * (0.2593 * n + 0.00708 * n * n);
attnOut(n) = 0.2593 * n + 0.00708 * n * n;
gIn  = db2lin(0.0 - attnIn(48.0 - borne(0.0, 48.0, inP))) : si.smoo;
gOut = db2lin(0.0 - attnOut(48.0 - borne(0.0, 48.0, outP))) : si.smoo;
G0 = db2lin(20.9);

// ---- Courbe statique par bouton de rapport (mesurée) ------------------------------------------------
// Seuils en dBFS crête à l'entrée, INPUT à fond. Les étiquettes des prises étaient décalées d'un cran :
// prise « habituel » = 8, « ratio 8 » = 12, « ratio 12 » = 20, dernière prise = 4.
// Pente au seuil s (rapport 1 / (1 - s)), genou K, et la pente qui se tasse aux fortes réductions (CT).
// Tous boutons enfoncés : non mesuré (supposé : seuil sous le 4, pente du 20, sortie qui redescend).
pente(i) = ba.selectn(5, i, 0.7958, 0.9145, 0.9618, 1.0, 1.0);
seuil(i) = ba.selectn(5, i, -33.3, -30.9, -29.5, -28.0, -35.0);
genouR(i) = ba.selectn(5, i, 8.2, 3.3, 3.8, 1.7, 4.0);
CT = 0.0043;
cibleR(i, a) = min(gr, 40.0)
with {
  o = genou(genouR(i), lin2db(a) - seuil(i));
  gr = pente(i) * o / (1.0 + CT * o) + (i > 3.5) * 0.35 * max(o - 8.0, 0.0);
};

// ---- Temps (mesurés) -------------------------------------------------------------------------------
// Trois parts dans la réduction (calcul en conductance du FET, u = 1/gain - 1) :
//  - une rapide, réglée par les boutons ATTACK et RELEASE ;
//  - une moyenne et une lente qui la suivent avec leurs propres temps : d'autant plus présentes que le
//    rapport est bas (au 4:1, la réduction gagne encore ~3 dB pendant les 2 s d'une note tenue).
// Le relâchement rapide dépend du programme : après une note brève il est bien plus court qu'après
// une compression tenue (mémoire H : se charge en T_H tant que le signal dépasse le seuil de ~1 dB,
// se décharge en T_HD sinon).
// Attaque : T_ATT1 (1), T_ATT4 (4), T_ATT7 (7) ; relâchement : T_REL1, T_REL4, T_REL7 ; progression géométrique.
// <valeurs ajustées>
T_ATT1 = 0.001696;
T_ATT4 = 0.0007865;
T_ATT7 = 8.713e-05;
T_REL1 = 2.227;
T_REL4 = 1.114;
T_REL7 = 0.07988;
PB = 0.02225;
T_H = 0.4467;
T_HD = 4.745;
T_MA = 0.006545;
T_MR = 1.628e-05;
W1 = 0.04722;
T_SA = 0.6139;
T_SR = 2.704;
W2 = 0.1975;
M8 = 0.7477;
M12 = 0.5471;
M20 = 0.009794;
// </valeurs ajustées>
interp3(a1, a4, a7, k) = select2(kk > 4.0, a1 * pow(a4 / a1, (kk - 1.0) / 3.0), a4 * pow(a7 / a4, (kk - 4.0) / 3.0))
with { kk = borne(1.0, 7.0, k); };
tAtt(k) = interp3(T_ATT1, T_ATT4, T_ATT7, k);
tRel(k) = interp3(T_REL1, T_REL4, T_REL7, k);
poids(i) = ba.selectn(5, i, 1.0, M8, M12, M20, M8);
kMa = coefDe(T_MA);
kMr = coefDe(T_MR);
kSa = coefDe(T_SA);
kSr = coefDe(T_SR);
kH = coefDe(T_H);
kHd = coefDe(T_HD);

suiveur(ka, kr, c, g) = select2(c > g, g + kr * (c - g), g + ka * (c - g));
// c : réduction visée (dB) -> réduction appliquée (dB)
lisse3(c) = (etat ~ (_, _, _, _)) : (melange, !)
with {
  uc = db2lin(c) - 1.0;
  kA = coefDe(tAtt(attP));
  tR = tRel(relP);
  etat(f, m, s, h) = nf, suiveur(kMa, kMr, nf, m), suiveur(kSa, kSr, nf, s), select2(uc > 0.12, h - kHd * h, h + kH * (1.0 - h))
  with { nf = suiveur(kA, coefDe(tR * (PB + (1.0 - PB) * h)), uc, f); };
  w1 = W1 * poids(ratP);
  w2 = W2 * poids(ratP);
  melange(f, m, s) = lin2db(1.0 + max(0.0, (1.0 - w1 - w2) * f + w1 * m + w2 * s));
};

// ---- Couleur (mesurée) -------------------------------------------------------------------------------
// Harmonique 2 née juste après le FET (avant OUTPUT) : 0,37 % au seuil du 8:1, proportionnelle au niveau.
// La contre-réaction du FET en ajoute une de signe opposé qui grandit avec la réduction : les deux
// s'annulent vers 13 dB de réduction, puis celle du FET l'emporte (0,3 % vers 23 dB de réduction).
ZREF = db2lin(-30.9);
H2N = 0.0074;
H2F = 0.00057;
couleur(g, z) = z + (H2N - H2F * g) * z * z / ZREF;

// Réponse mesurée (rapportée à 1 kHz) : -2 dB à 20 Hz, petite bosse large vers 1-3 kHz, -3,1 dB à 20 kHz.
// Sections analogiques normalisées (s / w0) ; tf2s fait correspondre w0 = 1 à la fréquence f0.
bil(b2, b1, b0, a1, f0) = fi.tf2s(b2, b1, b0, a1, 1.0, 2.0 * ma.PI * f0);
passeHaut(f0, q) = bil(1.0, 0.0, 0.0, 1.0 / q, f0);
passeBas(f0, q) = bil(0.0, 0.0, 1.0, 1.0 / q, f0);
cloche(f0, gdb, q) = bil(1.0, a / q, 1.0, 1.0 / (a * q), f0) with { a = db2lin(gdb / 2.0); };
// jusqu'à 48 kHz : réglage fait pour cette fréquence ; au-delà : réglage « analogique »
eq48 = passeHaut(16.63, 0.886) : passeBas(min(22000.0, 0.47 * SR), 0.600) : cloche(1005.2, 2.688, 0.0594);
eqHaut = passeHaut(3.875, 0.30) : passeBas(26249.0, 0.591) : cloche(1477.2, 0.988, 0.10);
// gain de ces réglages à 1 kHz (ramené à 0 dB)
EQ1K = select2(SR > 60000.0, db2lin(-2.689), db2lin(-0.975));
reponse(y) = select2(SR > 60000.0, eq48(y), eqHaut(y)) * EQ1K;

// ---- Chaîne ------------------------------------------------------------------------------------------

// Piste stéréo : les deux côtés partagent la même commande (comme deux appareils couplés réglés pareil).
process(xl, xr) = outL, outR
with {
  vl = xl * gIn;
  vr = xr * gIn;
  g = lisse3(cibleR(ratP, max(abs(vl), abs(vr))));
  chaine(v) = couleur(g, v * db2lin(0.0 - g)) * G0 * gOut * VREF : ligneLN : trafoSortieLN : reponse : fi.highpass(1, 2.0) : /(VREF);
  yl = chaine(vl);
  yr = chaine(vr);
  byp = (metP < 0.5) : si.smoo;
  ol = yl * (1.0 - byp) + xl * byp;
  orr = yr * (1.0 - byp) + xr * byp;
  mgr = g * (metP > 0.5) : hbargraph("h:Mètres/[0]Réduction[unit:dB]", 0, 40);
  mvu = vuDbu(select2(metP < 0.5, yl, xl) * VREF) : hbargraph("h:Mètres/[1]VU sortie[unit:dBu]", -40, 30);
  mpk = abs(ol) : ba.peakholder(int(1.0 * SR)) : max(1e-6) : ba.linear2db : hbargraph("h:Mètres/[2]Crête sortie", -60, 10);
  outL = attach(attach(attach(ol, mgr), mvu), mpk);
  outR = orr;
};
