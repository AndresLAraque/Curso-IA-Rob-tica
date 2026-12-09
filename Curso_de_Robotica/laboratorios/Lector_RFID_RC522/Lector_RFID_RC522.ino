/*
  Lector RFID/NFC RC522 + LED verde y rojo: control de acceso  ·  Arduino Uno R3

  Lee la tarjeta o llavero que se acerca al lector. Si su UID es el autorizado,
  enciende el LED verde; si no, el rojo.

  AMPLIACIÓN: el RC522 NO está en el kit ni en el material prestado del curso.
  Solo se hace si el docente consigue el módulo. Sin módulo, use el ejercicio
  del pulsador con clave.

  Qué es: el RC522 trabaja a 13,56 MHz y lee tarjetas y llaveros MIFARE (los que
  suelen venir con el módulo). Es RFID; no es un lector NFC completo (no emula
  tarjetas ni lee todos los celulares).

  LIBRERÍA (instalar antes, necesita internet):
    Arduino IDE -> Herramientas -> Administrar bibliotecas -> «MFRC522» (GithubCommunity).

  CONEXIONES RC522 -> Arduino UNO
    3.3V -> 3.3V     (NUNCA a 5V: se daña el módulo)
    GND  -> GND
    RST  -> pin 9    (*)
    SDA  -> pin 10   (*)  (también llamado SS o CS)
    MOSI -> pin 11   (*)
    MISO -> pin 12
    SCK  -> pin 13   (*)
    IRQ  -> sin conectar
    (*) La UNO envía 5 V y el módulo soporta 3,3 V: en SDA, SCK, MOSI y RST ponga
        un divisor (1 kohm en serie y 2 kohm a GND) o un conversor de nivel.
        MISO viene del módulo a 3,3 V y la UNO lo lee sin problema.
    Pin 5 -> 220 ohm -> LED verde (+);  Pin 6 -> 220 ohm -> LED rojo (+)
    Pata corta (-) de cada LED -> GND
  El orden físico de los pines del módulo cambia: siga los nombres impresos.

  USO
    1) Cargue el programa y abra el Monitor Serie a 9600.
    2) Acerque la tarjeta: aparece su UID (por ejemplo, 4 pares de números hex).
    3) Copie esos números en TARJETA_OK y vuelva a cargar el programa.

  Privacidad: use solo las tarjetas del curso. No registre tarjetas ni documentos
  personales de nadie (pueden identificar a la persona).

  Estado: sin probar en placa real ni en Tinkercad (Tinkercad no trae el RC522).
*/

#include <SPI.h>
#include <MFRC522.h>

const int PIN_SS = 10;
const int PIN_RST = 9;
const int LED_VERDE = 5;
const int LED_ROJO = 6;

// UID autorizado: reemplace por el de su tarjeta (se ve en el Monitor Serie)
const byte TARJETA_OK[4] = {0xDE, 0xAD, 0xBE, 0xEF};

MFRC522 lector(PIN_SS, PIN_RST);

void setup() {
  pinMode(LED_VERDE, OUTPUT);
  pinMode(LED_ROJO, OUTPUT);
  Serial.begin(9600);
  SPI.begin();
  lector.PCD_Init();
  Serial.println("Acerque una tarjeta al lector...");
}

void loop() {
  // espera una tarjeta nueva y lee su UID
  if (!lector.PICC_IsNewCardPresent() || !lector.PICC_ReadCardSerial()) {
    return;
  }

  Serial.print("UID:");
  for (byte i = 0; i < lector.uid.size; i++) {
    Serial.print(lector.uid.uidByte[i] < 0x10 ? " 0" : " ");
    Serial.print(lector.uid.uidByte[i], HEX);
  }
  Serial.println();

  bool autorizada = (lector.uid.size == 4);
  for (byte i = 0; autorizada && i < 4; i++) {
    if (lector.uid.uidByte[i] != TARJETA_OK[i]) autorizada = false;
  }

  if (autorizada) {
    Serial.println("Acceso permitido");
    digitalWrite(LED_VERDE, HIGH);
  } else {
    Serial.println("Acceso denegado");
    digitalWrite(LED_ROJO, HIGH);
  }
  delay(1500);
  digitalWrite(LED_VERDE, LOW);
  digitalWrite(LED_ROJO, LOW);

  lector.PICC_HaltA();        // termina la comunicación con la tarjeta
  lector.PCD_StopCrypto1();
}
