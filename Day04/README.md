# Day04 -- Part1  

Input file prepišemo v vektor stringov grid in ga zapremo.

H...height - št. nizov v grid
W...width - št. znakov v enem nizu

Dve for zanki, zunanja gre po višni, notranja na vsaki višini pogleda vse stolpce.
Nadaljuje le če ni @

Sosede (neighbors) nastavi na 0, nato jih šteje, gre okoli po predpripravljenih offsetih.
Za vsakega preveri, če je @ in v primeru, da jih je manj kot 4, vozlišče prišteje dosegljivim.

Po končani zanki izpiše koliko jih je dosegljivih.

Odgovor: 1356.
