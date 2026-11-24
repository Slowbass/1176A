// 1176LN double (façade « 1176LN REV-J ») : deux canaux mono dans un boîtier 2U, inverseur DUAL / LINK.
// Simulation d'après le schéma UREI 1176LN (série « K ») : entrée électronique symétrique (IC, NE5532)
// ou transfo d'entrée (XFMR, hypothèse : type UTC O-12), FET BF245A en résistance variable, préampli faible bruit,
// bouton OUTPUT, ampli de ligne push-pull (BD517 / BD518), transfo de sortie Lundahl LL5402.
// Sélecteur METER : BYP (contourné), GR (réduction), +4 dB (niveau de sortie, 0 VU = +4 dBu).
// Les briques (temps, rapports, transfos) sont dans c1176.lib.

declare name "1176LN double";
declare author "Ali (simulation Claude)";
import("c1176.lib");

lien = checkbox("h:Commun/[0]Link");

canal(n) = environment {
  att  = hslider("h:Canal %n/[0]Attack", 3, 1, 7, 0.01);
  rel  = hslider("h:Canal %n/[1]Release", 7, 1, 7, 0.01);
  inp  = hslider("h:Canal %n/[2]Input", 5, 0, 10, 0.01);
  outp = hslider("h:Canal %n/[3]Output", 5, 0, 10, 0.01);
  rat  = nentry("h:Canal %n/[4]Ratio", 0, 0, 4, 1);
  met  = nentry("h:Canal %n/[5]Meter", 1, 0, 2, 1);
  xf   = checkbox("h:Canal %n/[6]Xfmr");

  kA = coefDe(tAttaque(att));
  kR = coefDe(tRelache(rel));
  aFet = 0.08 * select2(rat > 3.5, 1.0, 3.0);
  byp = (met < 0.5) : si.smoo;
  xfs = xf : si.smoo;

  avant(x) = (v * (1.0 - xfs) + trafoEntree(v) * xfs) * niveau(inp) with { v = x * VREF; };
  apres(g, v) = fet(aFet, g, v) * GPRE * niveau(outp) * GLIGNE : ligneLN : trafoSortieLN : fi.highpass(1, 2.0);
  cib(v) = cible(rat, abs(v));
  // sortie : y (pleine échelle) avec contournement par BYP
  fin(x, y) = y / VREF * (1.0 - byp) + x * byp;
};

C1 = canal(1);
C2 = canal(2);

process(xl, xr) = outL, outR
with {
  v1 = C1.avant(xl);
  v2 = C2.avant(xr);
  c1 = C1.cib(v1);
  c2 = C2.cib(v2);
  // LINK : les tensions de commande des deux canaux sont reliées (la plus forte l'emporte)
  t1 = select2(lien, c1, max(c1, c2));
  t2 = select2(lien, c2, max(c1, c2));
  g1 = lisse(C1.kA, C1.kR, t1);
  g2 = lisse(C2.kA, C2.kR, t2);
  y1 = C1.apres(g1, v1);
  y2 = C2.apres(g2, v2);
  m1 = g1 * (C1.met > 0.5) : hbargraph("h:Mètres/[0]Réduction 1[unit:dB]", 0, 40);
  m2 = g2 * (C2.met > 0.5) : hbargraph("h:Mètres/[1]Réduction 2[unit:dB]", 0, 40);
  u1 = vuDbu(select2(C1.met < 0.5, y1, xl * VREF)) : hbargraph("h:Mètres/[2]VU 1[unit:dBu]", -40, 30);
  u2 = vuDbu(select2(C2.met < 0.5, y2, xr * VREF)) : hbargraph("h:Mètres/[3]VU 2[unit:dBu]", -40, 30);
  o1 = C1.fin(xl, y1);
  o2 = C2.fin(xr, y2);
  p1 = abs(o1) : ba.peakholder(int(1.0 * SR)) : max(1e-6) : ba.linear2db : hbargraph("h:Mètres/[4]Crête 1", -60, 10);
  p2 = abs(o2) : ba.peakholder(int(1.0 * SR)) : max(1e-6) : ba.linear2db : hbargraph("h:Mètres/[5]Crête 2", -60, 10);
  outL = attach(attach(attach(o1, m1), u1), p1);
  outR = attach(attach(attach(o2, m2), u2), p2);
};
