const int dAwal = 2;
const int dAkhir = 13;
const int aAwal = A0;
const int aAkhir = A5;

void setup() {
  for (int i = dAwal; i <= dAkhir; i++) pinMode(i, OUTPUT);
  for (int i = aAwal; i <= aAkhir; i++) pinMode(i, OUTPUT);
}

void matiD() {
  for (int i = dAwal; i <= dAkhir; i++) digitalWrite(i, LOW);
}

void matiA() {
  for (int i = aAwal; i <= aAkhir; i++) digitalWrite(i, LOW);
}

void loop() {
  // ===== Pohon natal: D2 - D13 =====
  // 1. Nyala berurutan
  matiD();
  for (int i = dAwal; i <= dAkhir; i++) {
    digitalWrite(i, HIGH);
    delay(200);
  }
  delay(500);

  // 2. Kedip selang-seling (loncat 2)
  for (int ulang = 0; ulang < 6; ulang++) {
    matiD();
    for (int i = dAwal; i <= dAkhir; i += 2) digitalWrite(i, HIGH);      // 2, 4, 6, 8, 10, 12
    delay(400);

    matiD();
    for (int i = dAwal + 1; i <= dAkhir; i += 2) digitalWrite(i, HIGH);  // 3, 5, 7, 9, 11, 13
    delay(400);
  }
  matiD();

  // ===== Kelompok terpisah: A0 - A5 =====
  // Kejar-kejaran bolak-balik, satu lampu menyala bergantian
  matiA();
  for (int ulang = 0; ulang < 3; ulang++) {
    for (int i = aAwal; i <= aAkhir; i++) {
      digitalWrite(i, HIGH);
      delay(150);
      digitalWrite(i, LOW);
    }
    for (int i = aAkhir - 1; i > aAwal; i--) {
      digitalWrite(i, HIGH);
      delay(150);
      digitalWrite(i, LOW);
    }
  }
}