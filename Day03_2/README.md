# Day03 -- Lobby Part2

Program prebere vhod iz datoteke `input3.txt`.

Vsaka vrstica predstavlja baterijsko banko.
Vsak znak v vrstici je ena baterija z vrednostjo od 1 do 9.

Za vsako banko moramo izbrati natančno 12 baterij,
da dobimo največje 12-mestno število.
Števke morajo ostati v vrstnem redu, kot so v vhodu.

Postopek:
- preberemo vsako vrstico
- izberemo 12 številk z največjo vrednostjo v vrstnem redu (greedy metoda)
- sestavimo številko iz teh 12 številk
- prištejemo jo k skupni vsoti

Na koncu program izpiše skupno vsoto največjih možnih joltov za vse banke.

Odgovor: 176582889354075