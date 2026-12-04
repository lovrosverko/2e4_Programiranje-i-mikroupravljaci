/* =====================================================================
   PROJEKT: Dvorucna sigurnosna kontrola stroja (if - else if - else)
   MODUL:   Programiranje i mikroupravljaci
   RAZRED:  2.e4 | BLOK-SAT: 23-24
   OPIS:    Upravljacka jedinica hidraulicke prese. Stroj smije raditi
            iskljucivo ako operater istovremeno drzi oba tipkala.

   UPRAVLJACKA LOGIKA:
   - Stanje 1 (tipka1 == LOW && tipka2 == LOW):
     Oba tipkala pritisnuta -> zelena LED ukljucena (zuta i crvena
     iskljucene). Ispis: STATUS: STROJ UKLJUCEN (Oba tipkala)
   - Stanje 2 (tipka1 == LOW || tipka2 == LOW):
     Samo jedno tipkalo pritisnuto -> zuta LED ukljucena (zelena i
     crvena iskljucene). Ispis: STATUS: UPOZORENJE (Samo jedno tipkalo)
   - Stanje 3 (else):
     Nijedno tipkalo nije pritisnuto -> crvena LED ukljucena (zelena i
     zuta iskljucene). Ispis: STATUS: STROJ ISKLJUCEN (Cekanje)
   ===================================================================== */

/* =====================================================================
   BLOK 1: PRETPROCESORSKE DIREKTIVE
   Definiranje pinova za LED diode i dva tipkala.
   ===================================================================== */
#define PIN_ZELENA  10
#define PIN_ZUTA    11
#define PIN_CRVENA  12
#define PIN_TIPKA_1 2
#define PIN_TIPKA_2 3

/* =====================================================================
   BLOK 2: DEKLARACIJA GLOBALNIH VARIJABLI
   Varijable ulaza se samo deklariraju jer njihovo stanje odreduje
   fizikalni napon na pinu u petlji.
   ===================================================================== */
byte stanjeTipke1; // Trenutno ocitanje pina tipkala 1 (1 B)
byte stanjeTipke2; // Trenutno ocitanje pina tipkala 2 (1 B)

/* =====================================================================
   BLOK 3: POSTAVLJANJE SUSTAVA (SETUP)
   Konfiguracija ulaza/izlaza i pocetnog sigurnog stanja.
   ===================================================================== */
void setup() {
  // Pokretanje serijske komunikacije brzinom 9600 bauda
  Serial.begin(9600);

  // Konfiguracija digitalnih izlaza za signalne LED diode
  pinMode(PIN_ZELENA, OUTPUT);
  pinMode(PIN_ZUTA, OUTPUT);
  pinMode(PIN_CRVENA, OUTPUT);

  // Konfiguracija digitalnih ulaza s internim pull-up otpornikom
  pinMode(PIN_TIPKA_1, INPUT_PULLUP);
  pinMode(PIN_TIPKA_2, INPUT_PULLUP);

  // Pocetno sigurno stanje (svi izlazi iskljuceni)
  digitalWrite(PIN_ZELENA, LOW);
  digitalWrite(PIN_ZUTA, LOW);
  digitalWrite(PIN_CRVENA, LOW);
}

/* =====================================================================
   BLOK 4: GLAVNA PROGRAMSKA PETLJA (LOOP)
   Provjera kombinacija tipkala pomocu operatora && i ||.
   ===================================================================== */
void loop() {
  // Ocitanje trenutnih stanja oba tipkala (LOW = pritisnuto)
  stanjeTipke1 = digitalRead(PIN_TIPKA_1);
  stanjeTipke2 = digitalRead(PIN_TIPKA_2);

  if (stanjeTipke1 == LOW && stanjeTipke2 == LOW) {
    // Oba tipkala pritisnuta: stroj ukljucen
    digitalWrite(PIN_ZELENA, HIGH);
    digitalWrite(PIN_ZUTA, LOW);
    digitalWrite(PIN_CRVENA, LOW);
    Serial.println("STATUS: STROJ UKLJUCEN (Oba tipkala)");
  } 
  else if (stanjeTipke1 == LOW || stanjeTipke2 == LOW) {
    // Samo jedno tipkalo pritisnuto: upozorenje
    digitalWrite(PIN_ZELENA, LOW);
    digitalWrite(PIN_ZUTA, HIGH);
    digitalWrite(PIN_CRVENA, LOW);
    Serial.println("STATUS: UPOZORENJE (Samo jedno tipkalo)");
  } 
  else {
    // Nijedno tipkalo nije pritisnuto: stroj iskljucen
    digitalWrite(PIN_ZELENA, LOW);
    digitalWrite(PIN_ZUTA, LOW);
    digitalWrite(PIN_CRVENA, HIGH);
    Serial.println("STATUS: STROJ ISKLJUCEN (Cekanje)");
  }

  delay(100); // Kratka pauza za preglednost ispisa
}
