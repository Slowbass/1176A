// 1176-A : canal A du 1176LN double d'Ali (façade « 1176LN REV-J »), en plugin mono.
// Le modèle du canal (recalé sur ses mesures) est dans canalA.lib ; ici, les commandes et les mètres.
// La façade d'Ali n'a ni inverseur IC / XFMR : retiré. Graduations d'un 1176 : ATTACK / RELEASE 1 à 7, INPUT / OUTPUT 48 (gauche) → 0 (droite).

declare name "1176-A";
declare author "Ali (simulation Claude)";
declare version "0.3.1";
import("c1176.lib");

// Commandes (valeurs internes ; INPUT / OUTPUT = rotation 0-48, graduation affichée = 48 - rotation).
// ATTACK / RELEASE : 1 (7 h) à 7 (17 h) ; INPUT / OUTPUT : rotation 0 (7 h) à 48 (17 h).
attP = hslider("h:Façade/[0]Attack", 4, 1, 7, 0.01);
relP = hslider("h:Façade/[1]Release", 4, 1, 7, 0.01);
inP  = hslider("h:Façade/[2]Input", 33.6, 0, 48, 0.01);
outP = hslider("h:Façade/[3]Output", 24, 0, 48, 0.01);
ratP = nentry("h:Façade/[4]Ratio", 1, 0, 4, 1);
metP = nentry("h:Façade/[5]Meter", 1, 0, 2, 1);

K = library("canalA.lib").canal(attP, relP, inP, outP, ratP);

// Piste stéréo : les deux côtés partagent la même commande (comme deux appareils couplés réglés pareil).
process(xl, xr) = outL, outR
with {
  g = K.lisse(max(K.viser(xl), K.viser(xr)));
  yl = K.sortie(g, xl);
  yr = K.sortie(g, xr);
  byp = (metP < 0.5) : si.smoo;
  ol = yl * (1.0 - byp) + xl * byp;
  orr = yr * (1.0 - byp) + xr * byp;
  mgr = g * (metP > 0.5) : hbargraph("h:Mètres/[0]Réduction[unit:dB]", 0, 40);
  mvu = vuDbu(select2(metP < 0.5, yl, xl) * VREF) : hbargraph("h:Mètres/[1]VU sortie[unit:dBu]", -40, 30);
  mpk = abs(ol) : ba.peakholder(int(1.0 * SR)) : max(1e-6) : ba.linear2db : hbargraph("h:Mètres/[2]Crête sortie", -60, 10);
  outL = attach(attach(attach(ol, mgr), mvu), mpk);
  outR = orr;
};
