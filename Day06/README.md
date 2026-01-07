# Day06 -- Trash Compactor

Input file prepišemo v vektor stringov `lines` in ga zapremo.

Rows...št. vrstic za vsak problem (v našem primeru 5)  
Cols...število znakov v najdaljši vrstici  

Najprej popolnimo vse vrstice na enako dolžino (padded z `' '`), da so enake širine.

Inicializiramo `grand_total = 0` in stolpec `c = 0`.

**Glavna while zanka** gre po stolpcih:
- Če je stolpec prazen (samo `' '`), preskočimo.
- Če ni prazen, poiščemo širino tega problema (consecutive non-empty columns).
- Preberemo številke iz vrstic 0..3, združimo cifre v celotno število.
- Preberemo operator iz 5. vrstice (`+` ali `*`).

Za vsak problem izvedemo operacijo nad številkami:
- `+` seštevanje
- `*` množenje

Rezultat problema prištejemo k `grand_total`.

Po končani zanki izpišemo `grand_total`.

Odgovor: 6299564383938
