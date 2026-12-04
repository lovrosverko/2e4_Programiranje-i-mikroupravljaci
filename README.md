# Programiranje i mikroupravljači – 2.e4 (Tehničar za elektroniku i komunikacije)

Službeni repozitorij izvornih C/C++ kodova, laboratorijskih vježbi i nastavnih materijala iz modula **Programiranje i mikroupravljači** za 2. razred smjera **Tehničar za elektroniku i komunikacije**.

- **Razred:** 2.e4
- **Kvalifikacija:** Tehničar za elektroniku i komunikacije
- **Organizacija nastave:** Teorijska nastava (predavanja) + praktične laboratorijske vježbe (dvosatni blokovi u praktikumu)
- **Nastavnik:** Lovro Šverko, prof. savjetnik
- **Razvojno okruženje:** Arduino IDE / AVR-GCC
- **Ciljna sklopovska platforma:** Arduino Uno R3 (mikrokontroler ATmega328P, 16 MHz, 32 kB Flash, 2048 B SRAM, 1024 B EEPROM)

---

## Struktura modula i ishodi učenja (SIU)

Nastava modula povezuje algoritamsko razmišljanje i C/C++ programiranje s arhitekturom 8-bitnog AVR mikrokontrolera, izravnim upravljanjem hardverskim registrima te serijskim komunikacijskim protokolima:

1. **SIU 1 – Osnove programiranja i kontrola toka:** Oblikovanje algoritama, primjena statičkih tipova podataka, operatora, uvjetnih grananja, programskih petlji, funkcija i jednodimenzionalnih polja u C/C++ jeziku.
2. **SIU 2 – Arhitektura mikrokontrolera i I/O registri:** Razumijevanje memorijske organizacije ATmega328P te upravljanje digitalnim ulazima i izlazima putem registara `DDRx`, `PORTx` i `PINx` uz bitovne operacije.
3. **SIU 3 – Vremenski brojači, prekidi i A/D pretvorba:** Konfiguracija timera, generiranje PWM signala, obrada vanjskih i unutarnjih prekida (ISR) te akvizicija analognih signala (ADC).
4. **SIU 4 – Serijski komunikacijski protokoli i ugradbeni sustavi:** Implementacija UART, I2C i SPI komunikacije, povezivanje senzora i aktuatora te izrada cjelovitog upravljačkog sustava.

---

## Godišnji izvedbeni kurikulum (GIK) – Plan rada po nastavnim cjelinama

### Nastavna cjelina I: Analogni temelji i dekonstrukcija algoritama
- Pojam algoritma, ulazno-izlazne tablice stanja i tehnička dokumentacija sustava.
- Standardni ANSI dijagrami toka: linijska, razgranata (DA/NE) i ciklička struktura.
- Dekompozicija upravljačkih zadataka i pisanje strukturiranog pseudokoda.
- Analogni *debugging* (suhi hod), histereza i zaštitni uvjeti rada sustava.

### Nastavna cjelina II: Sintaksa C/C++ jezika i kontrola toka u Arduino IDE okruženju
- **Blok 13 – 14:** Prijelaz na računalo – struktura programa u 4 standardna bloka (`#define`, varijable, `setup()`, `loop()`), digitalni izlazi i vremenske sekvence (Blink i semafor).
- **Blok 15 – 16:** Fizički hardver (Arduino Uno R3), serijska komunikacija (`Serial.begin`, `Serial.print`) i telemetrija na Serial Monitoru.
- **Blok 17 – 18:** Digitalni ulazi s internim priteznim otpornikom (`INPUT_PULLUP`), detekcija silaznog brida, uklanjanje titranja kontakta (*debouncing*) i analogna izlazna regulacija pomoću PWM signala (`analogWrite`).
- **Blok 19 – 20:** Statički tipovi podataka (`char`, `bool`, `byte`, `int`, `unsigned int`, `long`, `unsigned long`, `float`), sprječavanje preljeva (*overflow*), izbjegavanje dinamičke alokacije (`String`) i mjerenje zauzeća SRAM memorije operatorom `sizeof()`.
- **Blok 21 – 22:** Aritmetički operatori, prioriteti izvođenja i sprječavanje međupreljeva sufiksom `UL` kroz elektrotehničke proračune (pretvorba mjernih jedinica, znanstveni zapis `47e-6`, RC vremenska konstanta, 10-bitni ADC, regulator napona 7805, energija baterije u mWh).
- **Blok 23 – 24:** Kontrola toka – višestruko uvjetno grananje `if - else if - else`, logički operatori `&&` i `||`, ciklički brojači pomoću operatora ostatka pri dijeljenju (`%`) te višestruki odabir `switch - case` (`break` i `default`).
- **Blok 25 – 26:** Programske petlje s unaprijed poznatim brojem ponavljanja (`for` petlja) – upravljanje nizovima LED dioda, svjetlosni efekti i generiranje PWM rampi.
- **Blok 27 – 28:** Programske petlje s uvjetom (`while` i `do-while`) – čekanje na vanjski događaj, zaštitni uvjeti i sprječavanje beskonačnih blokada programa.
- **Blok 29 – 30:** Neblokirajuće vremensko upravljanje pomoću funkcije `millis()` – istovremeno izvođenje više neovisnih procesa bez upotrebe funkcije `delay()`.
- **Blok 31 – 32:** Vlastite korisničke funkcije (`void` funkcije i funkcije s povratnom vrijednošću i parametrima) – modularno oblikovanje i preglednost koda.
- **Blok 33 – 34:** Jednodimenzionalna polja (*arrays*) – pohrana niza mjerenja, indeksiranje elemenata, izračun srednje vrijednosti i filtriranje šuma.
- **Provjera usvojenosti (SIU 1):** Samostalni praktični zadatak kontrole toka, petlji i upravljanja memorijom.

### Nastavna cjelina III: Arhitektura ATmega328P, izravni registri i prekidi
- Memorijska karta mikrokontrolera ATmega328P (Flash, SRAM, EEPROM) i arhitektura ulazno-izlaznih portova (`PORTB`, `PORTC`, `PORTD`).
- Bitovni operatori u C/C++ jeziku (`&`, `|`, `^`, `~`, `<<`, `>>`) i makronaredbe za manipulaciju pojedinačnim bitovima (`_BV()`, postavljanje, brisanje i invertiranje bita).
- Izravno upravljanje digitalnim pinovima putem registara smjera (`DDRx`), izlaza (`PORTx`) i ulaza (`PINx`) bez korištenja funkcija `pinMode()`, `digitalWrite()` i `digitalRead()`.
- Hardverski vremenski brojači (*Timer0*, *Timer1*, *Timer2*), preskaleri i registarska konfiguracija PWM signala.
- Vanjski prekidi (*External Interrupts*, `INT0` i `INT1`), prekidne rutine (`ISR`), ključna riječ `volatile` i atomski pristup varijablama.
- Analogni ulazi, referentni naponi (`AREF`, `AVCC`, unutarnja referenca 1.1 V) i rad sa senzorima u mjernom lancu (potenciometar, NTC termistor, LDR).

### Nastavna cjelina IV: Serijske sabirnice i projektiranje ugradbenog sustava
- **UART komunikacija:** Dvosmjerni prijenos podataka (`Serial.available`, `Serial.read`), brzina prijenosa (*baud rate*), format okvira i upravljanje aktuatorima putem naredbi s računala.
- **I2C (TWI) sabirnica:** Princip rada dvaju vodova (`SDA`, `SCL`), adresiranje podređenih uređaja (*Slave* adrese), pull-up otpornici i prikaz podataka na alfanumeričkom LCD zaslonu (PCF8574) ili rad sa senzorima.
- **SPI sabirnica:** Četverožična sinkrona komunikacija (`MOSI`, `MISO`, `SCK`, `SS`) i primjena u brzom prijenosu podataka.
- **Konačni automati stanja (*State Machine*):** Oblikovanje determinističkih upravljačkih sustava kombinacijom strukture `switch - case` i funkcije `millis()`.
- **Završni projektni zadatak:** Analiza zahtjeva, ožičenje sklopa na eksperimentalnoj pločici, programiranje upravljačke logike, ispitivanje rubnih uvjeta, izrada tehničke dokumentacije i obrana projekta.

---

## Standardi pisanja koda u ovom repozitoriju

Svi izvorni kodovi (`.ino`) napisani su prema jedinstvenim tehničkim i pedagoškim pravilima:

- **Četiri obvezna bloka koda:**
  1. `BLOK 1: PRETPROCESORSKE DIREKTIVE` (`#define` definicije priključaka i konstanti)
  2. `BLOK 2: DEKLARACIJA GLOBALNIH VARIJABLI` (statički tipovi podataka s opisom namjene i mjernom jedinicom)
  3. `BLOK 3: POSTAVLJANJE SUSTAVA (setup)` (inicijalizacija serijske komunikacije, smjerova pinova/registara i nultog sigurnog stanja gdje su svi izlazi isključeni)
  4. `BLOK 4: GLAVNA PROGRAMSKA PETLJA (loop)` (ciklički radni proces)
- **Čitljivost i prijenosivost:** Širina redaka i komentara prilagođena je prikazu bez vodoravnog pomicanja u Arduino IDE okruženju i na GitHubu, uz upotrebu čistih ASCII znakova u komentarima radi sprječavanja pogrešaka kod različitih kodnih stranica.
- **Terminologija:** Za opis radnih stanja dosljedno se koriste izrazi **uključeno** i **isključeno**.

---

## Sigurnosni protokol u praktikumu

Prilikom izvođenja praktičnih laboratorijskih vježbi na eksperimentalnoj pločici (*breadboard*) vrijedi pravilo **beznaponskog ožičenja**:
1. Sve komponente (LED diode, otpornici od 220 oma, tipkala, potenciometri, senzori, komunikacijski moduli) spajaju se isključivo dok je **USB kabel odspojen** iz računala i razvojne pločice.
2. Prije spajanja napajanja provjerava se polaritet poluvodičkih elemenata, naponske razine (5 V / 3.3 V) i spojevi prema zajedničkoj masi (`GND`).

---

## Licenca i namjena

Materijali su izrađeni za potrebe redovne nastave i laboratorijskih vježbi iz modula **Programiranje i mikroupravljači** u razredu **2.e4**. Slobodni su za pregledavanje, preuzimanje i korištenje u obrazovne svrhe.
