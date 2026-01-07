# Day05 -- Part1  

Input file prepišemo v dva vektorja: `ranges` za razpone svežih sestavin in `ids` za razpoložljive ID-je.  

Vsak razpon je oblika `start-end` in ga pretvorimo v `unsigned long long`.  

Za vsak ID v `ids` preverimo, ali spada v kateri koli razpon iz `ranges`.  
- Če spada v vsaj en razpon, je svež (fresh).  
- Če ne spada v noben razpon, je pokvarjen (spoiled).  

Preštejemo vse sveže ID-je in izpišemo rezultat.  

Odgovor: 707.
