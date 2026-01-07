# Day02 -- Part2

Program prebere vhodne podatke iz datoteke `input2.txt`.

Vhodna datoteka vsebuje eno dolgo vrstico z razponi ID-jev.
Razponi so ločeni z vejicami, začetek in konec razpona pa z vezajem.

ID je neveljaven, če je sestavljen iz nekega zaporedja številk,
ki se ponovi vsaj dvakrat (npr. 11, 1212, 123123, 1111111).

Program najprej prebere celotno vrstico v niz `line`.

Z zanko gremo znak po znak in ob vsaki vejici obdelamo en razpon.
Razpon razdelimo na začetno in končno vrednost.

Za vsako število v razponu:
- število pretvorimo v niz
- preverimo vse možne dolžine ponavljajočega bloka
- če se niz lahko sestavi iz več enakih blokov, je ID neveljaven
- neveljaven ID prištejemo k vsoti

Po obdelavi vseh razponov program izpiše vsoto vseh neveljavnih ID-jev.

Odgovor: 24774350322