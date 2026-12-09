/*
  Servomotor controlado con potenciómetro  ·  Arduino Uno R3 (placa real y Tinkercad)

  Al girar la perilla, el servomotor gira al mismo ángulo (0 a 180 grados).

  CONEXIONES
    Potenciómetro, pata izquierda -> 5V
    Potenciómetro, pata central   -> A1   (señal)
    Potenciómetro, pata derecha   -> GND
    Servo, cable rojo (alimentación)  -> 5V
    Servo, cable marrón/negro (tierra) -> GND
    Servo, cable naranja/amarillo (señal) -> pin 9

  Un servo pequeño (tipo SG90) puede tomar 5V del Arduino. Uno grande o que se
  trabe necesita fuente aparte (con GND común); si el Arduino se reinicia solo,
  es por el consumo del servo.

  SERVO DE ROTACIÓN CONTINUA (como el del laboratorio Servomotor): no tiene
  posición. El ángulo 90 lo detiene y los demás valores cambian sentido y
  velocidad; con este mismo código la perilla controla velocidad y sentido.

  Abra el Monitor Serie a 9600 baudios para ver los números.

  Estado: sin probar en placa real; la simulación en Tinkercad debe verificarla el docente.
*/

#include <Servo.h>

const int PERILLA = A1;   // señal del potenciómetro (0 a 1023)
const int PIN_SERVO = 9;

Servo miServo;

void setup() {
  miServo.attach(PIN_SERVO);
  Serial.begin(9600);
}

void loop() {
  int lectura = analogRead(PERILLA);            // 0 a 1023
  int angulo = map(lectura, 0, 1023, 0, 180);   // 0 a 180 grados
  miServo.write(angulo);

  Serial.print("Lectura: ");
  Serial.print(lectura);
  Serial.print("  Angulo: ");
  Serial.println(angulo);
  delay(20);   // tiempo para que el servo llegue a la posición
}
