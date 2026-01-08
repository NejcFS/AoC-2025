# Day08 -- Part1

Input file prepišemo v vektor stringov `input8.txt` in ga preberemo.

Vsak junction box je struktura `Point` s koordinatami X, Y, Z in ID.

Nato izračunamo vse možne pare junction boxov in njihove razdalje (3D Euclidean distance).

Sortiramo pare po razdalji naraščajoče.

Uporabimo `Union-Find` (Disjoint Set) strukturo, da združujemo junction boxe v "circuits" glede na najbližje pare.

Povezujemo 1000 najbližjih parov:  
- Če junction boxa še nista v istem circuitu, združimo njune circuite.  
- Če že sta, preskočimo.

Na koncu izračunamo velikosti vseh circuitov in izpišemo produkt treh največjih.

Odgovor: 163548
