# Day09 -- Movie Theater

Input file odpremo z `ifstream` in iz njega preberemo vse pare koordinat `(x,y)` rdečih ploščic v vektor parov. Po branju datoteko zapremo.

N ... število rdečih ploščic v vektorju

Dve for zanki, zunanja gre po vseh ploščicah, notranja pa za vsako ploščico pregleda vse naslednje ploščice in ju obravnava kot nasprotna vogala pravokotnika.

Za vsak par izračunamo širino kot `abs(x1 - x2) + 1` in višino kot `abs(y1 - y2) + 1`, ker delamo z diskretno mrežo ploščic in se robovi štejejo.

Površino pravokotnika dobimo kot produkt širine in višine. Če je površina večja od trenutne največje vrednosti, jo shranimo.

Po končani zanki izpišemo največjo možno površino pravokotnika.

Odgovor: 4773451098