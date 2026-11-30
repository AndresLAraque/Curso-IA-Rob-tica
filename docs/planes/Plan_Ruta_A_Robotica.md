# Ruta A · Robótica y Sistemas Físicos — Plan de sesiones

**COMFABOY · Duitama · Diciembre de 2026 · 40 horas · 10 sesiones de 4 horas · 8:00 a. m. a 12:00 m.**
**Instructor:** Andrés Leonardo Araque Mojica

---

## 0. Supuestos por confirmar

| Tema | Supuesto usado en este plan |
|---|---|
| Edades | 11 a 15 años (los documentos no indican el rango). |
| Calendario | 10 sesiones entre el 1 y el 17 de diciembre: 1, 2, 3, 4, 9, 10, 11, 15, 16 y 17. Se omiten el 7, el 8 (festivo) y el 14. |
| Equipos | 2 o 3 estudiantes por kit y por computador. La compra del kit es opcional para las familias, así que **se debe confirmar quién aporta los kits usados en clase**. |
| Computadores | Un computador por equipo, con Arduino IDE y puerto USB. |
| Alimentación | Solo USB (5 V). No hay fuentes adicionales. |

## 1. Alcance real según los materiales

### 1.1 Kit por equipo
Arduino UNO R3 y cable USB · protoboard de 830 puntos · sensores de humedad de suelo, DHT11, sonido, infrarrojo de obstáculo, llama y luz (LDR) · potenciómetro · buzzer · 1 LED blanco y 10 de colores · 4 pulsadores · 1 display de 7 segmentos · resistencias surtidas · cables jumper · caja.

### 1.2 Material del docente (préstamo en clase, con devolución)
2 pantallas LCD · módulo de 2 relés · 3 relés sueltos · 2 motores DC y 1 motorreductor · 2 ventiladores DC · sensor de suelo con adaptador · fuente elevadora CN6009 · HC-SR04 · sensor de gas MQ-5 · 5 sensores de flexión · 1 sensor de presión circular · 3 potenciómetros · 1 multímetro · adaptador Xbee y 2 módulos Xbee · módulo YP-05 · resistencias.

Este material es limitado: se usa por **estaciones rotativas** y no es requisito para aprobar ningún reto.

### 1.3 Qué se ajustó

| Se había anunciado | Por qué se ajusta | Se hace en su lugar |
|---|---|---|
| Robot móvil autónomo y chasis robótico | No hay chasis, ruedas, driver de motores ni fuente para motores. | Sistemas físicos fijos que perciben, deciden y actúan. Motor DC solo como demostración con relé. |
| Servomotores y puerta automática | No hay servomotor. | "Portero electrónico": detecta presencia y responde con luz, sonido y contador. |
| Casa inteligente con RFID | No hay módulo RFID. | Clave de acceso con pulsadores. |
| Pantallas OLED | No hay OLED. | Monitor serial, display de 7 segmentos y LCD por rotación. |
| Dispensador automático de alimento | Sin servo ni mecanismo dispensador. | **Comedero inteligente (monitor)**: detecta la mascota, vigila el nivel de la tolva y avisa. El giro con motorreductor es una demostración opcional. |

**Producto que sí se promete:** circuitos funcionales, semáforo, alarma, luz automática, estación ambiental, contador de visitantes, monitor de planta y prototipo de comedero inteligente.

**Fuera del plan:** Xbee, YP-05, fuente CN6009, sensores de flexión y de presión quedan como ampliación opcional para equipos adelantados, previa verificación del instructor.

### 1.4 Materiales adicionales que hay que conseguir
No vienen en el kit: cartón, cinta, silicona fría, tijeras de punta roma, botellas o cajas recicladas, material seco para simular alimento (cuentas o semillas), vasos con tierra seca y húmeda, y bitácora (cuaderno).

---

## 2. Referente pedagógico

Tomado de la propuesta de formación por competencias y ajustado al alcance real.

**Competencia:** desarrollar soluciones a problemas del entorno con sistemas físicos programables (circuitos, Arduino, sensores e indicadores), a partir de un diseño previo y con normas de seguridad, demostrando un prototipo que percibe, decide y actúa, con bitácora y sustentación.

**Enfoque:** constructivista y construccionista; se aprende haciendo.

| Método | Cómo se aplica |
|---|---|
| Aprendizaje basado en proyectos | Cada sesión termina en un producto; el curso cierra con un proyecto del entorno. |
| Aprendizaje basado en retos | Cada tema inicia con una pregunta. |
| Ensayo y error | Problema → diseño → construcción → programación → prueba → error → mejora → demostración. |
| Colaborativo | Roles rotativos: diseñador, constructor, programador, verificador y presentador (en equipos pequeños cada uno asume dos). |
| STEAM | Medición y matemáticas, ciencia de los sensores, diseño y arte en las carcasas. |
| Evaluación formativa | Rúbrica, autoevaluación y coevaluación. |

### Resultados de aprendizaje ajustados
- **RA1.** Montar circuitos básicos en protoboard e identificar cada componente.
- **RA2.** Programar Arduino con variables, entradas y salidas digitales y analógicas, condicionales, ciclos, funciones y temporización.
- **RA3.** Integrar sensores del kit con LED, buzzer y display en sistemas automáticos.
- **RA4.** Construir un comedero inteligente que detecte presencia y nivel de la tolva y emita avisos.
- **RA5.** Calibrar y probar un prototipo, corregir fallas y documentar resultados.

### Estructura fija de cada sesión (240 min)

| Hora | Bloque | Min | Tipo |
|---|---|---|---|
| 8:00 | Reto de apertura y repaso | 15 | Teoría |
| 8:15 | Concepto con analogías y demostración | 35 | Teoría |
| 8:50 | Práctica guiada ("yo hago, hacemos, haces") | 55 | Práctica |
| 9:45 | Descanso | 15 | — |
| 10:00 | Reto en equipo | 70 | Práctica |
| 11:10 | Pruebas, errores y mejoras | 30 | Práctica |
| 11:40 | Bitácora, demostración y reflexión | 20 | Teoría |

Distribución del tiempo formativo: 31 % teoría y 69 % práctica.

### Normas de seguridad (se firman el día 1)
1. Desconectar el USB antes de cambiar cables.
2. Nunca unir 5V con GND.
3. Todo LED lleva resistencia.
4. Si algo se calienta o huele raro: desconectar y avisar.
5. No conectar motores, ventiladores ni bobinas de relé suelto directamente a un pin de Arduino.
6. **Jamás conectar relés a la red de 110 V.**
7. El agua se mantiene lejos de la placa y del computador.
8. Las pruebas con llama o gas las hace únicamente el instructor, o se omiten.

---

## 3. Mapa del curso

| # | Fecha | Módulo | Tema | Producto |
|---|---|---|---|---|
| 1 | Mar 1 dic | M1 | Electricidad, protoboard y primer LED | Circuito LED y Blink |
| 2 | Mié 2 dic | M1 | Programación: secuencias, variables y ciclos | Semáforo |
| 3 | Jue 3 dic | M1 | Entradas digitales y decisiones | Semáforo peatonal y clave de acceso |
| 4 | Vie 4 dic | M2 | Señales analógicas, PWM y LDR | Luz automática |
| 5 | Mié 9 dic | M2 | DHT11 y sonido | Estación ambiental e interruptor por aplauso |
| 6 | Jue 10 dic | M2 | Infrarrojo y display de 7 segmentos | Contador de visitantes con alarma |
| 7 | Vie 11 dic | M3 | Humedad de suelo y estaciones del docente | Monitor de planta |
| 8 | Mar 15 dic | M3 | Sistemas integrados y estados | Comedero inteligente |
| 9 | Mié 16 dic | M4 | Diseño y construcción del proyecto | Prototipo versión 1 |
| 10 | Jue 17 dic | M4 | Calibración y feria | Proyecto sustentado |

---

## 4. Sesiones

### Sesión 1 · Martes 1 de diciembre — Electricidad y primer circuito

**Pregunta reto:** ¿qué necesita una máquina para sentir, pensar y actuar?
**Objetivo:** armar un circuito seguro con LED y cargar el primer programa.

**Contenido técnico**
- Sistema robótico: sensor (sentidos) → controlador (cerebro) → actuador (músculos y voz).
- Analogía del agua: **voltaje** = presión (V); **corriente** = caudal (A); **resistencia** = estrechez del tubo (Ω).
- Ley de Ohm: `V = I × R`. Para un LED rojo: `R = (5 V − 2 V) / 0,015 A = 200 Ω` → se usa 220 Ω.
- Protoboard: filas de 5 puntos unidas; rieles laterales para 5V y GND (en algunas están partidos a la mitad).
- LED con polaridad: pata larga (+). Código de colores: 220 Ω = rojo-rojo-café; 1 kΩ = café-negro-rojo; 10 kΩ = café-negro-naranja.

**Actividades**
1. Juego "robot humano": un estudiante es sensor, otro cerebro y otro actuador.
2. Clasificar resistencias por colores.
3. Encender un LED desde 5V y GND (sin programa).
4. Estación rotativa: medir voltaje, resistencia y continuidad con el multímetro. No medir corriente.
5. Instalar o verificar Arduino IDE, elegir placa y puerto, cargar Blink con LED en pin 8.

```cpp
const int LED = 8;

void setup() {
  pinMode(LED, OUTPUT);
}

void loop() {
  digitalWrite(LED, HIGH);
  delay(500);            // milisegundos
  digitalWrite(LED, LOW);
  delay(500);
}
```
Conexión: pin 8 → resistencia 220 Ω → pata larga del LED; pata corta → GND.

**Reto:** enviar la señal SOS (3 destellos cortos, 3 largos, 3 cortos). **Extra:** dos LED alternados.
**Metodología:** aprendizaje por retos y demostración guiada.
**Materiales:** kit; multímetro (docente).
**Evidencia:** circuito funcionando y dibujo del circuito en la bitácora.

---

### Sesión 2 · Miércoles 2 de diciembre — El semáforo

**Pregunta reto:** ¿cómo sabe un semáforo cuándo cambiar?
**Objetivo:** programar secuencias con variables, funciones y ciclos.

**Contenido técnico**
- Algoritmo y diagrama de flujo.
- `setup()` se ejecuta una vez; `loop()` se repite.
- Variables y constantes (`int`, `const int`), ciclo `for`, funciones.
- Monitor serial: `Serial.begin(9600)` y `Serial.println()`.

**Actividades:** escribir el algoritmo en tarjetas, ordenar el flujo, montar LED en pines 8 (rojo), 9 (amarillo) y 10 (verde), cada uno con 220 Ω.

```cpp
const int ROJO = 8, AMARILLO = 9, VERDE = 10;

void setup() {
  pinMode(ROJO, OUTPUT);
  pinMode(AMARILLO, OUTPUT);
  pinMode(VERDE, OUTPUT);
  Serial.begin(9600);
}

void encender(int pin, int tiempo) {
  digitalWrite(pin, HIGH);
  delay(tiempo);
  digitalWrite(pin, LOW);
}

void loop() {
  Serial.println("PASE");
  encender(VERDE, 4000);
  Serial.println("PRECAUCION");
  for (int i = 0; i < 3; i++) {
    encender(AMARILLO, 400);
    delay(200);
  }
  Serial.println("ALTO");
  encender(ROJO, 4000);
}
```

**Reto:** cruce de dos semáforos coordinados (nunca dos verdes a la vez).
**Metodología:** pensamiento computacional (descomponer y reconocer patrones).
**Evidencia:** diagrama de flujo y semáforo demostrado.

---

### Sesión 3 · Jueves 3 de diciembre — Botones y decisiones

**Pregunta reto:** ¿cómo le avisamos a la máquina que queremos cruzar?
**Objetivo:** leer pulsadores y decidir con condicionales.

**Contenido técnico**
- Entrada digital: `HIGH` o `LOW`.
- `INPUT_PULLUP`: el botón suelto lee `HIGH` y presionado lee `LOW`.
- `if / else`, operadores `==`, `&&`, `||`; rebote del botón.
- Buzzer: con `tone(pin, frecuencia, duración)` suena un buzzer pasivo; uno activo solo necesita `HIGH`.

**Conexiones:** semáforo igual a la sesión 2; botón entre pin 3 y GND; buzzer en pin 6 y GND. En pulsadores de 4 patas, usar patas en diagonal.

```cpp
const int ROJO = 8, AMARILLO = 9, VERDE = 10, BOTON = 3, BUZZER = 6;

void setup() {
  pinMode(ROJO, OUTPUT);
  pinMode(AMARILLO, OUTPUT);
  pinMode(VERDE, OUTPUT);
  pinMode(BOTON, INPUT_PULLUP);
}

void loop() {
  digitalWrite(VERDE, HIGH);              // verde para vehículos
  if (digitalRead(BOTON) == LOW) {        // peatón pide paso
    delay(1000);
    digitalWrite(VERDE, LOW);
    digitalWrite(AMARILLO, HIGH);
    delay(2000);
    digitalWrite(AMARILLO, LOW);
    digitalWrite(ROJO, HIGH);
    for (int i = 0; i < 8; i++) {         // aviso sonoro accesible
      tone(BUZZER, 1000, 200);
      delay(500);
    }
    digitalWrite(ROJO, LOW);
  }
}
```

**Reto "clave de acceso":** con 3 botones (pines 3, 4 y 5), encender verde si se pulsan en el orden correcto y rojo con alarma si no. Pista: un arreglo `int clave[3] = {3, 5, 4};` y una variable que cuenta los aciertos.
**Metodología:** retos graduados y trabajo en parejas (programa / verifica).
**Evidencia:** tabla "si pasa esto → hace esto" y demostración.

---

### Sesión 4 · Viernes 4 de diciembre — Señales analógicas y luz automática

**Pregunta reto:** ¿cómo logramos que una luz se encienda sola cuando oscurece?
**Objetivo:** leer valores analógicos, calibrar un umbral y controlar brillo.

**Contenido técnico**
- Digital (2 valores) frente a analógico (`analogRead`: 0 a 1023).
- PWM: `analogWrite` (0 a 255) en pines 3, 5, 6, 9, 10 y 11.
- `map()` para cambiar de escala.
- LDR suelta: divisor de voltaje 5V → LDR → A0 → 10 kΩ → GND. Si es módulo: VCC, GND y AO (puede leer al revés).
- Histéresis: dos umbrales para evitar parpadeo.

**Práctica guiada:** potenciómetro (extremos a 5V y GND, centro a A1) que regula un LED en pin 9.

```cpp
void setup() { pinMode(9, OUTPUT); }

void loop() {
  int lectura = analogRead(A1);
  analogWrite(9, map(lectura, 0, 1023, 0, 255));
}
```

**Reto: luz automática**
```cpp
const int LDR = A0, LUZ = 8;
int umbralOscuro = 350;   // calibrar
int umbralClaro  = 450;   // calibrar

void setup() {
  pinMode(LUZ, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int luz = analogRead(LDR);
  Serial.println(luz);
  if (luz < umbralOscuro)     digitalWrite(LUZ, HIGH);
  else if (luz > umbralClaro) digitalWrite(LUZ, LOW);
  delay(200);
}
```

**Calibración:** registrar 5 lecturas con luz y 5 tapando el sensor, promediar y escoger umbrales. Ver la curva en el Serial Plotter.
**Metodología:** experimentación científica (hipótesis → medición → conclusión).
**Evidencia:** tabla de lecturas y umbral justificado.

---

### Sesión 5 · Miércoles 9 de diciembre — Estación ambiental y sonido

**Pregunta reto:** ¿está cómodo el salón? ¿Podemos encender una luz aplaudiendo?
**Objetivo:** usar una librería, interpretar datos y manejar un estado.

**Contenido técnico**
- DHT11: temperatura y humedad relativa; es aproximado y se lee cada 2 s.
- Librería "DHT sensor library" (Adafruit), con sus dependencias. **Instalarla antes de la clase.**
- Sensor de sonido: salida digital DO ajustable con el tornillo del módulo; detecta intensidad, no reconoce palabras.
- Variable de estado `bool`.

**Conexiones:** DHT11 señal a pin 2 (verificar las marcas del módulo; si es el sensor suelto de 4 patas, añadir 10 kΩ entre datos y 5V).

```cpp
#include <DHT.h>
DHT dht(2, DHT11);

void setup() {
  Serial.begin(9600);
  dht.begin();
  pinMode(8, OUTPUT);   // alerta de calor
}

void loop() {
  float t = dht.readTemperature();
  float h = dht.readHumidity();
  if (isnan(t) || isnan(h)) {
    Serial.println("Revisar sensor");
  } else {
    Serial.print("T: "); Serial.print(t);
    Serial.print(" C  H: "); Serial.print(h);
    Serial.println(" %");
    digitalWrite(8, t > 22 ? HIGH : LOW);
  }
  delay(2000);
}
```

**Interruptor por aplauso**
```cpp
const int SONIDO = 5, LUZ = 8;
bool encendida = false;
int activo = HIGH;      // cambiar a LOW si el módulo trabaja al revés

void setup() {
  pinMode(SONIDO, INPUT);
  pinMode(LUZ, OUTPUT);
}

void loop() {
  if (digitalRead(SONIDO) == activo) {
    encendida = !encendida;
    digitalWrite(LUZ, encendida);
    delay(600);          // evita contar el mismo aplauso
  }
}
```

**Actividad de datos:** anotar temperatura y humedad cada 10 minutos en varios puntos y graficarlas a mano. (La Ruta B puede usar estos datos en su sesión 7.)
**Metodología:** STEAM con ciencia de datos.
**Evidencia:** gráfica y conclusión escrita.

---

### Sesión 6 · Jueves 10 de diciembre — Contador de visitantes

**Pregunta reto:** ¿cómo sabe una tienda cuántas personas entran?
**Objetivo:** detectar objetos, contar eventos y mostrar números.

**Contenido técnico**
- Sensor infrarrojo: emite luz invisible y detecta el reflejo; normalmente entrega `LOW` con obstáculo. Se ajusta con el potenciómetro.
- Detectar el **cambio** de estado para contar una sola vez.
- Display de 7 segmentos (a–g): tipo cátodo común o ánodo común; **identificarlo antes**. Resistencia de 220 Ω por segmento.
- Arreglos bidimensionales.

**Conexiones:** segmentos a–g en pines 6 a 12; IR en pin 4; buzzer en pin 5; común del display a GND (cátodo) o 5V (ánodo).

```cpp
const bool ANODO_COMUN = false;
const int SEG[7] = {6, 7, 8, 9, 10, 11, 12};   // a b c d e f g
const int IR = 4, BUZZER = 5;
const byte NUM[10][7] = {
  {1,1,1,1,1,1,0}, {0,1,1,0,0,0,0}, {1,1,0,1,1,0,1}, {1,1,1,1,0,0,1},
  {0,1,1,0,0,1,1}, {1,0,1,1,0,1,1}, {1,0,1,1,1,1,1}, {1,1,1,0,0,0,0},
  {1,1,1,1,1,1,1}, {1,1,1,1,0,1,1}
};
int cuenta = 0;
int anterior = HIGH;

void mostrar(int n) {
  for (int i = 0; i < 7; i++) {
    bool on = NUM[n][i];
    digitalWrite(SEG[i], ANODO_COMUN ? !on : on);
  }
}

void setup() {
  for (int i = 0; i < 7; i++) pinMode(SEG[i], OUTPUT);
  pinMode(IR, INPUT);
  mostrar(0);
}

void loop() {
  int actual = digitalRead(IR);
  if (anterior == HIGH && actual == LOW) {
    cuenta = (cuenta + 1) % 10;
    mostrar(cuenta);
    tone(BUZZER, 1500, 100);
  }
  anterior = actual;
  delay(50);
}
```

**Reto:** alarma cuando se llegue al aforo de 5 personas y botón para reiniciar.
**Demostración del instructor (opcional):** sensor de llama como detector de infrarrojo, con supervisión estricta; explicar que no reemplaza un detector de incendios certificado.
**Metodología:** estudio de caso y diseño de solución.
**Evidencia:** contador funcionando y prueba con 10 pasos (aciertos y fallos).

---

### Sesión 7 · Viernes 11 de diciembre — Monitor de planta y estaciones

**Pregunta reto:** ¿cómo puede una planta "pedir agua"?
**Objetivo:** calibrar el sensor de suelo y conocer actuadores y pantallas.

**Contenido técnico**
- El sensor de suelo mide conductividad: calibrar en seco y en húmedo. No sumergir la electrónica; alimentarlo solo al medir reduce la corrosión.
- Relé: interruptor controlado; aísla la señal de control del circuito que enciende. Muchos módulos se activan con `LOW`.
- Ultrasonido HC-SR04: `distancia (cm) = tiempo (µs) × 0,0343 / 2`.
- LCD: texto en 16 columnas y 2 filas.

**Monitor de planta (todos los equipos):** VCC del sensor a pin 7, AO a A2; LED rojo 8, verde 10.
```cpp
const int ENERGIA = 7, SENSOR = A2, ROJO = 8, VERDE = 10;
int seco = 800;      // calibrar
int humedo = 350;    // calibrar

void setup() {
  pinMode(ENERGIA, OUTPUT);
  pinMode(ROJO, OUTPUT);
  pinMode(VERDE, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  digitalWrite(ENERGIA, HIGH);
  delay(100);
  int lectura = analogRead(SENSOR);
  digitalWrite(ENERGIA, LOW);

  int porcentaje = constrain(map(lectura, seco, humedo, 0, 100), 0, 100);
  Serial.println(porcentaje);
  digitalWrite(ROJO, porcentaje < 35);
  digitalWrite(VERDE, porcentaje >= 35);
  delay(2000);
}
```

**Estaciones rotativas (20 min cada una, con material del docente)**

*A. Ultrasonido* (TRIG 12, ECHO 11)
```cpp
void setup() { pinMode(12, OUTPUT); pinMode(11, INPUT); Serial.begin(9600); }
void loop() {
  digitalWrite(12, LOW);  delayMicroseconds(2);
  digitalWrite(12, HIGH); delayMicroseconds(10);
  digitalWrite(12, LOW);
  long t = pulseIn(11, HIGH, 30000);
  if (t > 0) Serial.println(t * 0.0343 / 2);
  delay(300);
}
```

*B. LCD.* Código para LCD con adaptador I2C (SDA A4, SCL A5; dirección 0x27 o 0x3F; librería LiquidCrystal I2C). Si las pantallas no tienen adaptador I2C, usar la librería `LiquidCrystal` en paralelo y preparar el montaje antes.
```cpp
#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27, 16, 2);
void setup() {
  lcd.init(); lcd.backlight();
  lcd.print("Hola COMFABOY");
}
void loop() {
  lcd.setCursor(0, 1);
  lcd.print(millis() / 1000); lcd.print(" s   ");
  delay(500);
}
```

*C. Relé y motor DC* (montaje preparado por el instructor): IN del módulo a pin 7; el contacto abre y cierra la alimentación del motor o ventilador.
```cpp
void setup() { digitalWrite(7, HIGH); pinMode(7, OUTPUT); }
void loop() {
  digitalWrite(7, LOW);  delay(1000);   // activa
  digitalWrite(7, HIGH); delay(3000);   // apaga
}
```
> **Verificar antes de clase:** voltaje y consumo de cada motor y ventilador. Solo probar desde los 5 V del USB cargas pequeñas compatibles. Si la placa se reinicia o el motor pide más voltaje, dejar la estación solo con el clic del relé y un LED. Los 3 relés sueltos no se conectan a Arduino (faltan transistor y diodo).

**Metodología:** rotación por estaciones y aprendizaje entre pares.
**Evidencia:** valores de calibración y ficha de cada estación (entrada, proceso, salida).

---

### Sesión 8 · Martes 15 de diciembre — Comedero inteligente

**Pregunta reto:** ¿cómo cuidamos a una mascota cuando no estamos en casa?
**Objetivo:** integrar varios sensores sin bloquear el programa.

**Contenido técnico**
- `millis()` para temporizar sin detener las lecturas.
- Funciones y máquina de estados: *en espera*, *mascota presente*, *tolva baja*.
- Nivel de tolva con la LDR en la pared interior: tapada por el alimento = hay comida; con luz = nivel bajo. Requiere recipiente opaco con tapa y abertura para iluminación.

**Conexiones:** IR pin 4 · buzzer pin 5 · LED rojo 8 · LED verde 10 · LDR en A0.

```cpp
const int IR = 4, BUZZER = 5, ROJO = 8, VERDE = 10, NIVEL = A0;
int umbralVacio = 500;              // calibrar: más luz = menos comida
unsigned long ultimoReporte = 0;
int visitas = 0;
bool habiaMascota = false;
bool tolvaBaja = false;

void setup() {
  pinMode(IR, INPUT);
  pinMode(BUZZER, OUTPUT);
  pinMode(ROJO, OUTPUT);
  pinMode(VERDE, OUTPUT);
  Serial.begin(9600);
}

void leerSensores() {
  bool mascota = (digitalRead(IR) == LOW);
  if (mascota && !habiaMascota) {
    visitas++;
    tone(BUZZER, 900, 150);
  }
  habiaMascota = mascota;
  tolvaBaja = analogRead(NIVEL) > umbralVacio;
}

void actuar() {
  digitalWrite(ROJO, tolvaBaja);
  digitalWrite(VERDE, habiaMascota);
}

void reportar() {
  if (millis() - ultimoReporte >= 2000) {
    ultimoReporte = millis();
    Serial.print("Visitas: "); Serial.print(visitas);
    Serial.print(" | Tolva: ");
    Serial.println(tolvaBaja ? "RECARGAR" : "OK");
  }
}

void loop() {
  leerSensores();
  actuar();
  reportar();
  delay(30);
}
```

**Reto:** botón de "alimento servido" que reinicie el contador. **Opcionales por rotación:** medir el nivel con HC-SR04, mostrar el estado en LCD o activar el motorreductor con relé (demostración de dispensado).
**Metodología:** aprendizaje basado en proyectos.
**Evidencia:** maqueta, código comentado y tabla de pruebas (lleno, vacío, con y sin mascota).

---

### Sesión 9 · Miércoles 16 de diciembre — Diseño y construcción del proyecto

**Pregunta reto:** ¿qué problema de tu casa o barrio puedes resolver?
**Objetivo:** diseñar y construir la versión 1.

| Opción | Entradas | Salidas |
|---|---|---|
| Comedero inteligente | IR, LDR | LED, buzzer |
| Guardián de plantas | Suelo, DHT11, LDR | LED, buzzer |
| Casa segura | IR, sonido, botones | LED, buzzer, display |
| Cruce peatonal accesible | Botón, IR, LDR | Semáforo, buzzer, display |

Todos los proyectos usan **solo el kit**: al menos 2 sensores, 2 salidas y 1 decisión.

**Actividades**
1. Lluvia de ideas y definición de usuario y problema (30 min).
2. Boceto, tabla de pines y diagrama de flujo, aprobados por el instructor.
3. Montaje por partes: probar cada sensor solo antes de integrar.
4. Carcasa con material reciclado.

**Metodología:** pensamiento de diseño e ingeniería iterativa.
**Evidencia:** ficha de proyecto y prototipo versión 1.

---

### Sesión 10 · Jueves 17 de diciembre — Calibración y feria tecnológica

**Objetivo:** depurar, documentar y sustentar el prototipo.

| Hora | Actividad |
|---|---|
| 8:00 | Lista de chequeo y plan de pruebas |
| 8:15 | Depuración: alimentación → cables → pines → sensor → código |
| 9:45 | Descanso |
| 10:00 | Ensayo de la sustentación y coevaluación |
| 10:45 | Feria: demostración en vivo (5 min por equipo) |
| 11:40 | Autoevaluación, entrega de materiales y cierre |

**Guion de sustentación:** problema, usuario, cómo percibe, decide y actúa, pruebas realizadas, limitaciones y mejoras.
**Evidencia:** demostración, bitácora completa y portafolio (fotos, código y esquema).

---

## 5. Evaluación

| Criterio | Peso | Qué se observa |
|---|---|---|
| Resolución de problemas | 20 % | Identifica y corrige fallas |
| Construcción y programación | 20 % | Montaje seguro y código funcional |
| Uso de datos y sensores | 15 % | Mide, calibra e interpreta |
| Pensamiento crítico | 15 % | Justifica decisiones y reconoce límites |
| Creatividad | 10 % | Aporta ideas propias |
| Trabajo colaborativo | 10 % | Cumple roles y apoya |
| Comunicación | 10 % | Bitácora y sustentación |

**Niveles:** *Explorador* (logra con ayuda) · *Constructor* (logra siguiendo la guía) · *Creador* (adapta y mejora) · *Innovador* (propone y enseña a otros).

## 6. Anexos

### Plantilla de bitácora (una por sesión)
1. Reto del día · 2. Hipótesis · 3. Diseño o esquema · 4. Tabla de pines · 5. Cambios en el código · 6. Pruebas y datos · 7. Error y solución · 8. ¿Qué mejoraría?

### Errores frecuentes

| Síntoma | Revisar |
|---|---|
| No carga el programa | Placa, puerto, cable de datos, controlador USB (CH340 en placas compatibles) |
| LED no enciende | Polaridad, fila de protoboard, número de pin |
| Lecturas locas | GND, cable suelto, calibración |
| Monitor con símbolos raros | Velocidad en 9600 |
| La placa se reinicia | Cortocircuito o carga excesiva: desconectar |

### Alistamiento antes del 1 de diciembre
- [ ] Confirmar edades, fechas y número de estudiantes y kits.
- [ ] Contar y probar cada kit; identificar tipo de LDR, buzzer y display.
- [ ] Instalar Arduino IDE y librerías DHT y LiquidCrystal I2C.
- [ ] Verificar LCD (I2C o paralelo), voltaje de motores y ventiladores y estado del multímetro.
- [ ] Cargar todos los programas de este plan en una placa real.
- [ ] Preparar planilla de préstamo y devolución del material docente.
- [ ] Autorizaciones de acudientes para fotografías.
