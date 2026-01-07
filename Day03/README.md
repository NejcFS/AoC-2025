# Day03 -- Lobby

Program prebere vhod iz datoteke `input3.txt`.

Vsaka vrstica predstavlja baterijsko banko.
Vsak znak v vrstici je ena baterija z vrednostjo od 1 do 9.

Za vsako banko moramo vklopiti natanko dve bateriji,
da dobimo največje dvomestno število (prva baterija = desetice, druga = enice).

Postopek:
- preberemo vsako vrstico
- preverimo vse pare baterij
- tvorimo dvomestno število iz para
- shranimo največje število za banko
- prištejemo ga k skupni vsoti

Na koncu program izpiše skupno vsoto največjih možnih joltov za vse banke.

Odgovor: 17766