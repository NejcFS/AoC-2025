# Day07 -- Laboratories -- Part2

Z analizo manifolda zaključiš, vendar je teleporter kvantni tachyon manifold.  
En sam tachyon particle se pri vsakem splitterju razdeli: **levo in desno**, kar povzroči razvejanje časovnih linij (many-worlds interpretacija).

**Postopek:**
- Prepišemo input v vektor stringov `manifold`.
- Poiščemo začetni stolpec `S`.
- Inicializiramo vektor `timelines` dimenzije `cols`, kjer `timelines[c]` pomeni število aktivnih časovnih linij v stolpcu `c`.  
  - Začetek: `timelines[startCol] = 1`

**Glavna zanka po vrsticah:**
- Za vsak stolpec `c`:
    - Če je `manifold[r][c] == '^'`:
        - Particle se razdeli levo in desno:  
          `nextTimelines[c-1] += timelines[c]`  
          `nextTimelines[c+1] += timelines[c]`
    - Če je `manifold[r][c] == '.'`:
        - Particle nadaljuje navzdol:  
          `nextTimelines[c] += timelines[c]`
- `timelines = nextTimelines`

Na koncu seštejemo vse vrednosti v `timelines` → **skupno število časovnih linij**.

**Odgovor:** 4509723641302