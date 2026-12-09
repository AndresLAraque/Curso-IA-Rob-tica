/*
  Pulsador + LED: interruptor que enciende y apaga  ·  Arduino Uno R3 (placa real y Tinkercad)

  Cada vez que se presiona el pulsador, el LED cambia de estado
  (encendido -> apagado -> encendido ...).

  CONEXIONES (sin resistencia externa para el pulsador: se usa INPUT_PULLUP)
    Pulsador: una pata -> pin 2, la pata del lado opuesto -> GND
    Pin 8 -> resistencia de 220 ohm -> pata larga (+) del LED
    Pata corta (-) del LED -> GND

  Con INPUT_PULLUP el pin lee ALTO (HIGH) sin presionar y BAJO (LOW) al presionar.
  El pulsador tiene 4 patas: dos pares ya unidos por dentro. Conecte patas de
  lados opuestos (en diagonal) para que el contacto cierre solo al presionar.

  Estado: sin probar en placa real; la simulación en Tinkercad debe verificarla el docente.
*/

const int BOTON = 2;
const int LED = 8;

bool encendido = false;

void setup() {
  pinMode(BOTON, INPUT_PULLUP);
  pinMode(LED, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  if (digitalRead(BOTON) == LOW) {          // presionado
    encendido = !encendido;                 // cambia el estado
    digitalWrite(LED, encendido ? HIGH : LOW);
    Serial.println(encendido ? "LED encendido" : "LED apagado");

    delay(50);                              // evita rebotes del pulsador
    while (digitalRead(BOTON) == LOW) { }   // espera a que se suelte
    delay(50);
  }
}
