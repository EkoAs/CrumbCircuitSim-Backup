void setup() {
  pinMode(2, OUTPUT);
  pinMode(3, OUTPUT);
  pinMode(4, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(6, OUTPUT);
  pinMode(7, OUTPUT);
  pinMode(8, OUTPUT);
  pinMode(9, OUTPUT);
  pinMode(13, OUTPUT);
}

// Baris 1 (puncak): pin 2, 3
void baris1(int nilai) {
  digitalWrite(2, nilai);
  digitalWrite(3, nilai);
}

// Baris 2: pin 4, 5
void baris2(int nilai) {
  digitalWrite(4, nilai);
  digitalWrite(5, nilai);
}

// Baris 3: pin 6, 7
void baris3(int nilai) {
  digitalWrite(6, nilai);
  digitalWrite(7, nilai);
}

// Baris 4 (bawah): pin 8, 9
void baris4(int nilai) {
  digitalWrite(8, nilai);
  digitalWrite(9, nilai);
}

void semua(int nilai) {
  baris1(nilai);
  baris2(nilai);
  baris3(nilai);
  baris4(nilai);
}

void loop() {
  // Efek 1: nyala berurutan dari atas ke bawah
  digitalWrite(13, HIGH);   // bintang
  baris1(HIGH); delay(500);
  baris2(HIGH); delay(500);
  baris3(HIGH); delay(500);
  baris4(HIGH); delay(1000);

  // Semua mati
  semua(LOW);
  digitalWrite(13, LOW);
  delay(400);

  // Efek 2: kedip semua bareng 3x
  for (int i = 0; i < 3; i++) {
    semua(HIGH);
    delay(300);
    semua(LOW);
    delay(300);
  }
}