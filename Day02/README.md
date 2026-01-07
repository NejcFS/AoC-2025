# Day02 -- Gift Shop

Program prebere podatke iz datoteke `input2.txt`.

Vhodna datoteka vsebuje eno dolgo vrstico z razponi ID-jev.
Razponi so ločeni z vejicami, začetek in konec razpona pa z vezajem.

Primer:
11-22,95-115,998-1012,...

Za vsak ID v vseh razponih preverimo, ali je neveljaven.
Neveljaven ID je tak, ki je sestavljen iz zaporedja številk,
ponovljenega dvakrat (npr. 11, 6464, 123123).

Postopek:
- vsak ID pretvorimo v niz
- preverimo, ali je dolžina soda
- primerjamo prvo polovico z drugo polovico
- če se ujemata, ID prištejemo vsoti

Na koncu program izpiše vsoto vseh neveljavnih ID-jev.

Odgovor: 12850231731