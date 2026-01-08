# Day08 -- Part2

Input file prepišemo v vektor struktur `Box` z X,Y,Z koordinatami.

H...št. junction box-ov
W...ne uporablja se

Ustvari vse možne pare junction box-ov in izračuna evklidsko razdaljo (X²+Y²+Z²).  
Sortiraj pare po naraščajoči razdalji.  

Union-Find (Disjoint Set) inicializiran za vse box-e.  
Gremo skozi pare od najmanjše razdalje proti največji:  
- Če box-i še niso v istem circuitu, jih združi (union) in shrani X koordinati tega para.  
- Če so že v istem circuitu, preskoči.  

Ko so vse junction box-e združene v enem circuitu, izračunamo produkt X koordinat zadnjega para, ki je povzročil združitev.  

Po končani zanki izpiše produkt X koordinat zadnjega združenega para.

Odgovor: 772452514