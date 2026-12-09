/*
  Sensor DHT11 (temperatura y humedad) + LED de alerta  ·  Arduino Uno R3

  Muestra temperatura y humedad en el Monitor Serie y enciende el LED
  si la temperatura supera el límite.

  LIBRERÍA (instalar antes, necesita internet):
    Arduino IDE -> Herramientas -> Administrar bibliotecas ->
    «DHT sensor library» de Adafruit (acepte instalar también «Adafruit Unified Sensor»).

  CONEXIONES (módulo DHT11 de 3 pines)
    DHT11  S (señal) -> pin 2
    DHT11  VCC (+)   -> 5V
    DHT11  GND (-)   -> GND
    Pin 8 -> resistencia de 220 ohm -> pata larga (+) del LED
    Pata corta (-) del LED -> GND
  El orden de los pines del módulo cambia según el fabricante: lea las letras
  impresas en la placa (S, VCC/+, GND/-) y no se guíe por la posición.

  Abra el Monitor Serie a 9600 baudios. El DHT11 es lento: máximo una lectura
  cada 2 segundos. Precisión aproximada: ±2 °C y ±5 % de humedad.

  Tinkercad: puede no incluir el DHT11 ni la librería DHT; verifíquelo antes de la
  clase. Si no está, use este ejercicio solo con la placa real.

  Estado: sin probar en placa real ni en Tinkercad.
*/

#include <DHT.h>

const int PIN_DHT = 2;
const int LED = 8;
const float LIMITE_C = 28.0;   // el LED se enciende por encima de esta temperatura

DHT dht(PIN_DHT, DHT11);

void setup() {
  pinMode(LED, OUTPUT);
  Serial.begin(9600);
  dht.begin();
}

void loop() {
  float t = dht.readTemperature();   // grados Celsius
  float h = dht.readHumidity();      // humedad relativa en %

  if (isnan(t) || isnan(h)) {        // lectura fallida: cables, pin o alimentación
    Serial.println("Error al leer el DHT11: revise las conexiones");
    digitalWrite(LED, LOW);
  } else {
    Serial.print("Temperatura: ");
    Serial.print(t);
    Serial.print(" C   Humedad: ");
    Serial.print(h);
    Serial.println(" %");
    digitalWrite(LED, t > LIMITE_C ? HIGH : LOW);
  }
  delay(2000);                       // el DHT11 es lento
}
