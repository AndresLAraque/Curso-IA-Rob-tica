/*
  Sensor ultrasónico HC-SR04 + LED de alerta  ·  Arduino Uno R3 (placa real y Tinkercad)

  Mide la distancia a un objeto y enciende el LED si está más cerca que el límite.

  CONEXIONES
    HC-SR04  VCC  -> 5V
    HC-SR04  GND  -> GND
    HC-SR04  TRIG -> pin 7
    HC-SR04  ECHO -> pin 6
    Pin 8 -> resistencia de 220 ohm -> pata larga (+) del LED
    Pata corta (-) del LED -> GND

  Abra el Monitor Serie a 9600 baudios para ver la distancia en cm.
  El HC-SR04 mide bien entre 2 cm y 400 cm; sobre superficies planas y de frente.

  Estado: sin probar en placa real; la simulación en Tinkercad debe verificarla el docente.
*/

const int TRIG = 7;
const int ECHO = 6;
const int LED = 8;
const int LIMITE_CM = 20;   // el LED se enciende si el objeto está más cerca

void setup() {
  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);
  pinMode(LED, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // pulso de 10 microsegundos en TRIG para iniciar la medida
  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG, LOW);

  // tiempo (microsegundos) que tarda el eco; 30000 = máximo 30 ms (unos 5 m)
  long duracion = pulseIn(ECHO, HIGH, 30000);

  // sonido: 0,0343 cm/us; se divide entre 2 por ir y volver
  float distancia = duracion * 0.0343 / 2;

  if (duracion == 0) {
    Serial.println("Sin eco (fuera de rango)");
    digitalWrite(LED, LOW);
  } else {
    Serial.print("Distancia: ");
    Serial.print(distancia);
    Serial.println(" cm");
    digitalWrite(LED, distancia < LIMITE_CM ? HIGH : LOW);
  }
  delay(200);
}
