# Day02 -- Part2

Input file preberemo iz `input1.txt` in ga obdelujemo vrstico po vrstico.

Spremenljivka `position` predstavlja trenutno pozicijo kazalca na številčnici (začne pri 50).
Spremenljivka `countZero` šteje, kolikokrat kazalec pokaže na 0.

Za vsako vrstico preberemo:
- smer vrtenja (`L` ali `R`)
- razdaljo (število klikov)

Za vsako rotacijo uporabimo zanko, ki simulira vsak posamezen klik:
- pri `L` zmanjšamo pozicijo
- pri `R` povečamo pozicijo
- če presežemo mejo, zavijemo (0 ↔ 99)

Po vsakem kliku preverimo, ali je pozicija enaka 0,
in v tem primeru povečamo števec.

Tako pravilno upoštevamo tudi večkratne prehode čez 0
znotraj ene rotacije (npr. `R1000`).

Po obdelavi vseh vrstic izpišemo skupno število zadetkov na 0.

Ogdovor: 6289