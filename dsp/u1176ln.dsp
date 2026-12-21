// 1176LN double (façade « 1176LN REV-J ») : les deux canaux d'Ali dans un même plugin, inverseur DUAL / LINK.
// Canal 1 = canal A (canalA.lib), canal 2 = canal B (canalB.lib), chacun recalé sur ses propres mesures.
// Sélecteur METER : BYP (contourné), GR (réduction), +4 dB (niveau de sortie, 0 VU = +4 dBu).
// La façade d'Ali n'a ni inverseur IC / XFMR : retiré. Graduations d'un 1176 : ATTACK / RELEASE 1 à 7, INPUT / OUTPUT 48 (gauche) → 0 (droite).

declare name "1176LN double";
declare author "Ali (simulation Claude)";
declare version "0.3.1";
import("c1176.lib");

lien = checkbox("h:Commun/[0]Link");

// Commandes d'un canal (valeurs internes ; INPUT / OUTPUT = rotation 0-48, graduation affichée = 48 - rotation).
// Réglages par défaut : les réglages habituels d'Ali sur chaque canal.
cmd(n, att0, rel0, rat0) = environment {
  att  = hslider("h:Canal %n/[0]Attack", att0, 1, 7, 0.01);
  rel  = hslider("h:Canal %n/[1]Release", rel0, 1, 7, 0.01);
  inp  = hslider("h:Canal %n/[2]Input", 33.6, 0, 48, 0.01);
  outp = hslider("h:Canal %n/[3]Output", 24, 0, 48, 0.01);
  rat  = nentry("h:Canal %n/[4]Ratio", rat0, 0, 4, 1);
  met  = nentry("h:Canal %n/[5]Meter", 1, 0, 2, 1);
};
M1 = cmd(1, 4, 4, 1);
M2 = cmd(2, 6, 6, 0);
C1 = library("canalA.lib").canal(M1.att, M1.rel, M1.inp, M1.outp, M1.rat);
C2 = library("canalB.lib").canal(M2.att, M2.rel, M2.inp, M2.outp, M2.rat);

process(xl, xr) = outL, outR
with {
  c1 = C1.viser(xl);
  c2 = C2.viser(xr);
  // LINK : les commandes des deux canaux sont reliées (la plus forte l'emporte)
  g1 = C1.lisse(select2(lien, c1, max(c1, c2)));
  g2 = C2.lisse(select2(lien, c2, max(c1, c2)));
  y1 = C1.sortie(g1, xl);
  y2 = C2.sortie(g2, xr);
  b1 = (M1.met < 0.5) : si.smoo;
  b2 = (M2.met < 0.5) : si.smoo;
  o1 = y1 * (1.0 - b1) + xl * b1;
  o2 = y2 * (1.0 - b2) + xr * b2;
  m1 = g1 * (M1.met > 0.5) : hbargraph("h:Mètres/[0]Réduction 1[unit:dB]", 0, 40);
  m2 = g2 * (M2.met > 0.5) : hbargraph("h:Mètres/[1]Réduction 2[unit:dB]", 0, 40);
  u1 = vuDbu(select2(M1.met < 0.5, y1, xl) * VREF) : hbargraph("h:Mètres/[2]VU 1[unit:dBu]", -40, 30);
  u2 = vuDbu(select2(M2.met < 0.5, y2, xr) * VREF) : hbargraph("h:Mètres/[3]VU 2[unit:dBu]", -40, 30);
  p1 = abs(o1) : ba.peakholder(int(1.0 * SR)) : max(1e-6) : ba.linear2db : hbargraph("h:Mètres/[4]Crête 1", -60, 10);
  p2 = abs(o2) : ba.peakholder(int(1.0 * SR)) : max(1e-6) : ba.linear2db : hbargraph("h:Mètres/[5]Crête 2", -60, 10);
  outL = attach(attach(attach(o1, m1), u1), p1);
  outR = attach(attach(attach(o2, m2), u2), p2);
};
