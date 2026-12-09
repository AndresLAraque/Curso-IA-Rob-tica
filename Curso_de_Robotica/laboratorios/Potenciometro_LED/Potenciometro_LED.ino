/*
  Potenciómetro + LED  ·  Arduino Uno R3 (placa real y Tinkercad: el mismo código)

  Gire la perilla (potenciómetro) y cambia el brillo del LED.

  CONEXIONES
    Potenciómetro, pata izquierda  -> 5V
    Potenciómetro, pata central    -> A1   (señal)
    Potenciómetro, pata derecha    -> GND
    Pin 9 -> resistencia de 220 ohm -> pata larga (ánodo, +) del LED
    Pata corta (cátodo, -) del LED -> GND

  Pin 9 tiene PWM (3, 5, 6, 9, 10 y 11); el pin 8 no.
  Abra el Monitor Serie a 9600 baudios para ver los números.

  Estado: sin probar en placa real; la simulación en Tinkercad debe verificarla el docente.
*/

const int PERILLA = A1;   // señal del potenciómetro (0 a 1023)
const int LED = 9;        // pin PWM (0 a 255)

void setup() {
  pinMode(LED, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int lectura = analogRead(PERILLA);            // 0 a 1023
  int brillo = map(lectura, 0, 1023, 0, 255);   // se ajusta al rango de analogWrite
  analogWrite(LED, brillo);

  Serial.print("Lectura: ");
  Serial.print(lectura);
  Serial.print("  Brillo: ");
  Serial.println(brillo);
  delay(100);
}
