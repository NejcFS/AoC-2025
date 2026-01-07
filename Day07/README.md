# Day07 -- Laboratories -- Part1

Input file prepišemo v vektor stringov `manifold`.

Najprej poiščemo začetno stolpec, kjer je `S` v prvi vrstici.

**Inicializacija:**
- `beams` ... set aktivnih stolpcev, trenutno vsebuje `startCol`
- `splitCount = 0` ... števec, kolikokrat se beam razcepi

**Glavna zanka po vrsticah:**
- Za vsak stolpec v `beams`:
    - Če je znak `^`:
        - Povečamo `splitCount`
        - Beam se razdeli levo in desno (če obstajajo stolpci)
    - Če je znak `.`:
        - Beam nadaljuje navzdol (ostane v istem stolpcu)
- `beams` posodobimo na `nextBeams`
- Če ni več aktivnih beamov, končamo zanko

Na koncu izpišemo `splitCount`.

**Odgovor:** 1598