# Day06 -- Trash Compactor -- Part2

Input file prepišemo v vhodni stream `input`.

Inicializiramo:
- `position = 50` ... začetni položaj kazalca
- `countZero = 0` ... števec, kolikokrat kazalec pokaže na 0

**Glavna while zanka** gre po vsaki vrsti (rotation):
- Preberemo smer `direction = L ali R`
- Preberemo razdaljo `distance` iz preostalega dela stringa

**Simulacija klikov:**
- Za vsak klik zmanjšamo ali povečamo `position` glede na `direction`
- Poskrbimo za wrap-around (0..99)
- Če je `position == 0`, povečamo `countZero`

Na koncu izpišemo `countZero`.

**Opis naloge:**  
Cephalopod math je zapisano **desno-levo po stolpcih**:
- Številke imajo MSB zgoraj in LSB spodaj
- Operator je še vedno spodaj
- Problemi so še vedno ločeni z praznim stolpcem

Na podlagi pravil desno-levo računamo vsako težavo in seštejemo rezultate za `grand total`.

**Odgovor:** 11950004808442