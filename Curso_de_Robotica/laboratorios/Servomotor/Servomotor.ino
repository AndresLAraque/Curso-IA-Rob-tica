#include <Servo.h>
Servo miServo;
const int PARADO = 90;                // ajusta (ej. 92) si no se detiene del todo
const int VELOCIDAD = 10;             // diferencia respecto a PARADO
const unsigned long IMPULSO_MS = 1500;  // calibra: más tiempo = más giro
const int PASOS = 18;                 // 18 pasos de unos 10 grados

void setup() {
  miServo.write(PARADO);
  miServo.attach(9);
  delay(2000);
}

void loop() {
  girar(PARADO + VELOCIDAD);   // un sentido
  delay(3000);
  girar(PARADO - VELOCIDAD);   // sentido contrario
  delay(3000);
}

void girar(int orden) {
  for (int i = 1; i <= PASOS; i++) {
    miServo.write(orden);
    delay(IMPULSO_MS);
    miServo.write(PARADO);
    delay(3333 - IMPULSO_MS);               // total: unos 60 s
    if (i == PASOS / 2) delay(3000);        // pausa a mitad de recorrido
  }
}