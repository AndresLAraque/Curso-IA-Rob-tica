/*
  Fotorresistencia (LDR) + LED: luz nocturna automática  ·  Arduino Uno R3 (placa real y Tinkercad)

  Cuanto más oscuro está el ambiente, más brilla el LED.

  CONEXIONES (divisor de voltaje)
    5V -> LDR -> punto central (A0) -> resistencia de 10 kohm -> GND
    Pin 9 -> resistencia de 220 ohm -> pata larga (+) del LED
    Pata corta (-) del LED -> GND

  Con esta conexión, más luz = número mayor en A0 (la LDR baja su resistencia).
  Si su LDR es un módulo con salida AO, puede leer al revés: pruebe y ajuste.

  CALIBRACIÓN: abra el Monitor Serie (9600), tape la LDR con la mano y anote la
  lectura (OSCURO); luego apúntela a la luz y anote la otra (CLARO). Cambie los
  dos valores de abajo. Los valores de partida son solo de ejemplo.

  Estado: sin probar en placa real; la simulación en Tinkercad debe verificarla el docente.
*/

const int LDR = A0;
const int LED = 9;          // pin PWM
const int OSCURO = 100;     // lectura con la LDR tapada (CALIBRAR)
const int CLARO = 900;      // lectura con mucha luz (CALIBRAR)

void setup() {
  pinMode(LED, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int luz = analogRead(LDR);                       // 0 a 1023
  int limitada = constrain(luz, OSCURO, CLARO);    // recorta a lo calibrado
  int brillo = map(limitada, OSCURO, CLARO, 255, 0);  // oscuro = brillo alto
  analogWrite(LED, brillo);

  Serial.print("Luz: ");
  Serial.print(luz);
  Serial.print("  Brillo LED: ");
  Serial.println(brillo);
  delay(100);
}
