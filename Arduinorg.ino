// 8 Temel Notanın Frekans Değerleri (Hz)
#define NOTE_C4  262 // Do
#define NOTE_D4  294 // Re
#define NOTE_E4  330 // Mi
#define NOTE_F4  349 // Fa
#define NOTE_G4  392 // Sol
#define NOTE_A4  440 // La
#define NOTE_B4  494 // Si
#define NOTE_C5  523 // Üst Do

// Buton Pin Tanımlamaları
#define buton1 2
#define buton2 3
#define buton3 4
#define buton4 6 // 6 yerine 5 olarak güncellendi (sıralı olması için)

// HATA BURADAYDI: Çift tanımlama kaldırıldı, sadece bu sabit kaldı.
const int hoparlorPin = 8; 

void setup() {
  Serial.begin(9600);
  pinMode(buton1, INPUT);
  pinMode(buton2, INPUT);
  pinMode(buton3, INPUT);
  pinMode(buton4, INPUT);
  pinMode(hoparlorPin, OUTPUT);
}

void loop() {
  int buton_a = digitalRead(buton1);
  int buton_b = digitalRead(buton2);
  int buton_c = digitalRead(buton3);
  int buton_d = digitalRead(buton4);
  if ( buton_b == 1 && buton_c == 1){
    ustDoCal(300);
  }
  else if ( buton_a == 1 && buton_b == 1 ){
    solCal(300);
  }
  else if ( buton_a == 1 && buton_c == 1){
    laCal(300);
  }
  else if ( buton_a == 1 && buton_d == 1){
    siCal(300);
  }
  else if ( buton_a == 1){
    doCal(300);
  }
  else if ( buton_b == 1){
    reCal(300);
  }
  else if ( buton_c == 1){
    miCal(300);
  }
  else if ( buton_d == 1){
    faCal(300);
  }
  
}

// --- NOTA FONKSİYONLARI ---

void doCal(int sure) {
  tone(hoparlorPin, NOTE_C4, sure);
  delay(sure * 1.30);
  noTone(hoparlorPin);
}

void reCal(int sure) {
  tone(hoparlorPin, NOTE_D4, sure);
  delay(sure * 1.30);
  noTone(hoparlorPin);
}

void miCal(int sure) {
  tone(hoparlorPin, NOTE_E4, sure);
  delay(sure * 1.30);
  noTone(hoparlorPin);
}

void faCal(int sure) {
  tone(hoparlorPin, NOTE_F4, sure);
  delay(sure * 1.30);
  noTone(hoparlorPin);
}

void solCal(int sure) {
  tone(hoparlorPin, NOTE_G4, sure);
  delay(sure * 1.30);
  noTone(hoparlorPin);
}

void laCal(int sure) {
  tone(hoparlorPin, NOTE_A4, sure);
  delay(sure * 1.30);
  noTone(hoparlorPin);
}

void siCal(int sure) {
  tone(hoparlorPin, NOTE_B4, sure);
  delay(sure * 1.30);
  noTone(hoparlorPin);
}

void ustDoCal(int sure) {
  tone(hoparlorPin, NOTE_C5, sure);
  delay(sure * 1.30);
  noTone(hoparlorPin);
}
