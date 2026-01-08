# Day10 -- Part1

Input file preberemo po vrsticah in za vsako vrstico razčlenimo indikatorne lučke `[ ]` in gumbe `( )`.  
Vsaka vrstica predstavlja en stroj, kjer lučke definirajo ciljno konfiguracijo, gumbe pa seznam lučk, ki jih gumb spreminja.

Za vsak stroj uporabimo XOR brute-force:
- Preizkusimo vse možne kombinacije gumbov (pritisk ali nepritisk).
- Za vsako kombinacijo izračunamo trenutno stanje lučk.
- Če kombinacija ustreza ciljni konfiguraciji, beležimo število pritiskov gumbov.
- Med vsemi kombinacijami izberemo **minimalno število pritiskov**.

Vsoto minimalnih pritiskov za vse stroje seštejemo in dobimo končni rezultat.

Odgovor: 466