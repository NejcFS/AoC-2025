# Day05 -- Part2  

Input file prepišemo v vektor `ranges`, ki vsebuje pare `start-end`.  

Namesto da preverjamo posamezne razpoložljive ID-je, združimo vse razpone, da dobimo **unikatne sveže ID-je**.  
- Če se razponi prekrivajo, jih združimo (merge), da ne štejemo dvojno.  
- Ko so vsi razponi združeni, preštejemo vsako številko med `start` in `end` v združenih razponih.  

Izpišemo število vseh ID-jev, ki jih katerikoli razpon pokriva – to so vsi sveži ID-ji.  

Odgovor: 361615643045059