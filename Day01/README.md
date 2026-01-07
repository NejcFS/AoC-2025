# AoC - Day01

Program prebere vrstice iz inputa in jih eno po eno vstavlja in obdela v rotation stringu.
Najprej vzame smer rotacije (R ali L), nato pa s for zanko pretvori string v int.
Ko ima oba podatka, doda rotacijo mehanizmu in dobi novo pozicijo.
Če ta ni med 0 in 99 jo ustrezno popravi.
Če smo na 0, povečamo password za 1.
Ko gremo čez cel input dobimo preštete vse pozicije, ki kažejo na 0, kar je končni odgovor.

Odgovor: 1118