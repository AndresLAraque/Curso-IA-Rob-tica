# Clase 7 · Monitor de planta y estaciones

Ruta A · Robótica y Sistemas Físicos · COMFABOY Duitama

Viernes 11 de diciembre de 2026 · 8:00 a. m. a 12:00 m. · Instructor: Andrés Leonardo Araque Mojica

> Pregunta reto: ¿cómo puede una planta «pedir agua»?

**Objetivo:** calibrar el sensor de suelo y conocer actuadores y pantallas.

**Evidencia:** valores de calibración y ficha de cada estación (entrada, proceso, salida).

## Agenda

| Hora | Bloque | Min | Páginas |
|---|---|---|---|
| 8:00 | Reto de apertura y repaso | 15 | 2 |
| 8:15 | Sensor de suelo y actuadores | 35 | 3 y 4 |
| 8:50 | Práctica guiada: monitor de planta | 55 | 5 a 7 |
| 9:45 | Descanso | 15 | — |
| 10:00 | Estaciones rotativas | 70 | 8 a 10 |
| 11:10 | Pruebas, errores y mejoras | 30 | 11 |
| 11:40 | Bitácora, demostración y reflexión | 20 | 12 |

## Materiales

- [ ] **Por equipo:** Arduino, cable USB, protoboard, sensor de humedad de suelo, LED rojo y verde, 2 resistencias de 220 Ω y cables.
- [ ] **Por equipo:** un vaso con tierra seca y otro con tierra húmeda.
- [ ] **Estaciones (material del docente):** HC-SR04, pantalla LCD, módulo de relés, motor DC o ventilador.

## Alistamiento del docente

- [ ] Montar y probar las tres estaciones antes de la clase.
- [ ] Instalar la librería **LiquidCrystal I2C** y comprobar si las pantallas tienen adaptador I2C.
- [ ] Verificar el voltaje y el consumo de cada motor y ventilador.
- [ ] Preparar la planilla de préstamo y devolución del material.

> **Atención:** el agua y la tierra húmeda se mantienen lejos de la placa y del computador.

# Paso 1 · Repaso y reto de apertura   8:00 · 15 min

## Repaso de la clase 6

| Pregunta | Respuesta esperada |
|---|---|
| ¿Por qué contamos el cambio y no el estado? | Para contar cada llegada una sola vez |
| ¿Qué es un arreglo? | Una lista de datos con un nombre |
| ¿Cuál es la primera posición de un arreglo? | La 0 |
| ¿Qué lee el sensor infrarrojo con obstáculo? | Normalmente LOW |

## El reto

1. Pregunte: «¿cómo puede una planta pedir agua?».
2. Pida que describan tierra seca y húmeda usando color, tacto y peso.
3. Cada equipo define qué dato mediría y qué aviso daría la planta.
4. Recuerde la clase 4: medir, escoger umbrales y decidir.

![Figura](imagenes/Clase_07/figura_01.png)

> **Para decir en clase:** «La planta no habla, pero su tierra cambia. Vamos a convertir ese cambio en un número y el número en un aviso».

# Paso 2 · El sensor de humedad de suelo   8:15 · 20 min

El sensor mide qué tan fácil pasa la corriente por la tierra: la **conductividad**. El agua con sales conduce mejor.

![Figura](imagenes/Clase_07/figura_02.png)

Los números de la figura son orientativos: cada sensor y cada tierra dan valores distintos. Por eso se **calibra**.

## Cuidar el sensor

1. Enterrar solo la sonda, hasta la marca; **la electrónica nunca se moja**.
2. Alimentarlo **solo al medir**: reduce la corrosión.
3. Secar la sonda al terminar.

## Convertir a porcentaje

![Figura](imagenes/Clase_07/figura_03.png)

```cpp
int porcentaje = constrain(map(lectura, seco, humedo, 0, 100), 0, 100);
```

`constrain` evita resultados menores que 0 o mayores que 100. Este porcentaje es **relativo a nuestra calibración**.

# Paso 3 · Las tres estaciones   8:35 · 15 min

![Figura](imagenes/Clase_07/figura_04.png)

## Ultrasonido: medir con el eco

![Figura](imagenes/Clase_07/figura_05.png)

> **Para decir en clase:** «Es como gritar frente a una montaña: entre más tarda el eco, más lejos está».

## Relé: un interruptor controlado

Arduino da la orden y el relé abre o cierra **otro circuito**. Así la señal de control queda separada de lo que se enciende. Muchos módulos se activan con **LOW**.

## LCD: texto en 16 columnas y 2 filas

Permite mostrar datos sin necesidad del computador abierto.

> **Atención:** **jamás conectar relés a la red de 110 V.**

# Paso 4 · Montaje del monitor de planta   8:50 · 20 min

**Arme con el USB desconectado.** La sonda va unida a los dos pines propios del módulo.

![Figura](imagenes/Clase_07/figura_06.png)

| N.º | Conectar | Desde | Hasta |
|---|---|---|---|
| 1 | Módulo del sensor (VCC, GND, AO) | c2, c3, c4 | — |
| 2 | Energía del sensor | Pin 7 | a2 (VCC) |
| 3 | Puente del sensor | a3 (GND) | riel − |
| 4 | Señal | A2 | a4 (AO) |
| 5 | Resistencia y LED rojo | d7 – d10 | LED c10 / c11 |
| 6 | Cable y puente del rojo | Pin 8 → a7 | a11 → riel − |
| 7 | Resistencia y LED verde | d12 – d15 | LED c15 / c16 |
| 8 | Cable y puente del verde | Pin 10 → a12 | a16 → riel − |
| 9 | Cable de tierra | GND | riel − |

En el LED, la pata larga va en la columna 10 (rojo) y 15 (verde). El orden de las patas del módulo puede cambiar: guíese por sus marcas.

# Paso 5 · Calibrar   9:10 · 15 min

```cpp
const int ENERGIA = 7, SENSOR = A2;

void setup() {
  pinMode(ENERGIA, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  digitalWrite(ENERGIA, HIGH);   // encender el sensor
  delay(100);
  int lectura = analogRead(SENSOR);
  digitalWrite(ENERGIA, LOW);    // apagarlo
  Serial.println(lectura);
  delay(2000);
}
```

## Tabla de calibración

| Medición | 1 | 2 | 3 | 4 | 5 | Promedio |
|---|---|---|---|---|---|---|
| Tierra seca |  |  |  |  |  |  |
| Tierra húmeda |  |  |  |  |  |  |

`seco` = \_\_\_\_\_\_\_\_      `humedo` = \_\_\_\_\_\_\_\_

1. Medir primero en la tierra seca.
2. Pasar la sonda a la tierra húmeda y esperar a que la lectura se estabilice.
3. Copiar los dos promedios en el programa de la página siguiente.

**Pregunte:** ¿los valores de todos los equipos son iguales? ¿Por qué? *(Cambian el sensor, la tierra, la cantidad de agua y la profundidad.)*

# Paso 6 · El programa del monitor   9:25 · 20 min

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
  digitalWrite(ROJO, porcentaje < 35);     // pide agua
  digitalWrite(VERDE, porcentaje >= 35);   // está bien
  delay(2000);
}
```

## Probar

| Situación | Porcentaje | LED encendido |
|---|---|---|
| Tierra seca |  |  |
| Tierra húmeda |  |  |
| Sonda en el aire |  |  |

**Pregunte:** ¿todas las plantas necesitan agua por debajo de 35 %? *(No; el límite es una decisión que se ajusta a cada planta.)*

# Paso 7 · Estaciones: organización y ultrasonido   10:00 · 70 min

## Rotación

| Momento | Min | Qué ocurre |
|---|---|---|
| Instrucciones | 5 | Normas y asignación de grupos |
| Ronda 1 | 20 | Cada grupo en una estación |
| Ronda 2 | 20 | Rotar A → B → C |
| Ronda 3 | 20 | Rotar de nuevo |
| Cierre | 5 | Devolver y contar el material |

Los equipos que esperan turno mejoran su monitor: agregar un buzzer o un tercer LED para humedad intermedia. En cada estación, un estudiante explica a quienes llegan.

## Estación A · Ultrasonido

| HC-SR04 | VCC | GND | TRIG | ECHO |
|---|---|---|---|---|
| Arduino | 5V | GND | Pin 12 | Pin 11 |

```cpp
void setup() {
  pinMode(12, OUTPUT);     // TRIG
  pinMode(11, INPUT);      // ECHO
  Serial.begin(9600);
}

void loop() {
  digitalWrite(12, LOW);   delayMicroseconds(2);
  digitalWrite(12, HIGH);  delayMicroseconds(10);
  digitalWrite(12, LOW);
  long t = pulseIn(11, HIGH, 30000);
  if (t > 0) Serial.println(t * 0.0343 / 2);
  delay(300);
}
```

**Tarea:** medir con regla y con el sensor un objeto a 10, 20 y 30 cm.   Sensor: \_\_\_\_\_\_ / \_\_\_\_\_\_ / \_\_\_\_\_\_

# Paso 8 · Estación B: pantalla LCD   20 min por ronda

## Con adaptador I2C

| LCD I2C | VCC | GND | SDA | SCL |
|---|---|---|---|---|
| Arduino | 5V | GND | A4 | A5 |

```cpp
#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27, 16, 2);   // probar 0x3F si no muestra texto

void setup() {
  lcd.init();
  lcd.backlight();
  lcd.print("Hola COMFABOY");
}

void loop() {
  lcd.setCursor(0, 1);                // columna 0, fila 2
  lcd.print(millis() / 1000);
  lcd.print(" s   ");
  delay(500);
}
```

Si la pantalla enciende sin texto, ajuste el tornillo de contraste del adaptador.

## Sin adaptador (preparar antes, solo docente)

| Pin LCD | 1 VSS | 2 VDD | 3 VO | 4 RS | 5 RW | 6 E |
|---|---|---|---|---|---|---|
| Va a | GND | 5V | Centro de potenciómetro | Pin 12 | GND | Pin 11 |

| Pin LCD | 11 D4 | 12 D5 | 13 D6 | 14 D7 | 15 A | 16 K |
|---|---|---|---|---|---|---|
| Va a | Pin 5 | Pin 4 | Pin 3 | Pin 2 | 5V con 220 Ω | GND |

En el programa, use `#include <LiquidCrystal.h>`, `LiquidCrystal lcd(12, 11, 5, 4, 3, 2);`, `lcd.begin(16, 2);` en lugar de `init` y `backlight`. Los extremos del potenciómetro van a 5V y GND.

**Tarea:** escribir el nombre del equipo en la primera fila.

# Paso 9 · Estación C: relé y motor DC   20 min por ronda

> **Atención:** montaje preparado y supervisado por el instructor. **Verificar antes de clase el voltaje y el consumo del motor o ventilador.** Desde los 5 V del USB solo se prueban cargas pequeñas compatibles.

![Figura](imagenes/Clase_07/figura_07.png)

```cpp
void setup() {
  digitalWrite(7, HIGH);   // apagado desde el inicio (módulo activo en LOW)
  pinMode(7, OUTPUT);
}

void loop() {
  digitalWrite(7, LOW);    delay(1000);   // activa
  digitalWrite(7, HIGH);   delay(3000);   // apaga
}
```

## Reglas de la estación

1. Si la placa se reinicia o el motor pide más voltaje: **dejar la estación solo con el clic del relé y un LED**.
2. El motor nunca se conecta directamente a un pin de Arduino.
3. Los **3 relés sueltos no se conectan** a Arduino: les faltan transistor y diodo.
4. **Jamás conectar relés a la red de 110 V.**
5. Usar una placa de estación; si se usa la de un equipo, retirar antes el sensor del pin 7.

Si el módulo se activa con HIGH, intercambie los valores HIGH y LOW en el programa.

**Tarea:** cambiar los tiempos y explicar qué parte decide y qué parte actúa.

# Paso 10 · Pruebas, errores y mejoras   11:10 · 30 min

## Mejora sugerida (solo docente): tres niveles

Agregar un LED amarillo con 220 Ω en el pin 9. Declarar `const int AMARILLO = 9;`, su `pinMode`, y reemplazar las dos líneas de los LED por:

```cpp
digitalWrite(ROJO,     porcentaje < 35);
digitalWrite(AMARILLO, porcentaje >= 35 && porcentaje < 60);
digitalWrite(VERDE,    porcentaje >= 60);
```

| Síntoma | Revisar |
|---|---|
| La lectura no cambia | VCC en pin 7, AO en A2 y sonda unida al módulo |
| El porcentaje sale al revés | Valores de *seco* y *humedo* intercambiados |
| Siempre 0 % o 100 % | Repetir la calibración |
| Ultrasonido sin datos | TRIG en 12, ECHO en 11 y objeto de frente |
| LCD sin texto | Dirección, contraste y cables SDA / SCL |
| La placa se reinicia en la estación C | Desconectar el motor y dejar solo relé y LED |

## Devolución del material

| Elemento | Prestado | Devuelto |
|---|---|---|
| HC-SR04 |  |  |
| Pantallas LCD |  |  |
| Módulo de relés |  |  |
| Motor o ventilador |  |  |

# Paso 11 · Bitácora y cierre   11:40 · 20 min

1. Cada equipo demuestra su monitor y comparte sus valores de calibración.
2. Completan la ficha de las estaciones.
3. Cierre con la pregunta de la clase 8: ¿cómo cuidamos a una mascota cuando no estamos en casa?

## Hoja de bitácora

Equipo: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_   Integrantes: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

Calibración:   seco = \_\_\_\_\_\_     humedo = \_\_\_\_\_\_     límite elegido = \_\_\_\_\_\_ %

## Ficha de estaciones

| Estación | Entrada | Proceso | Salida |
|---|---|---|---|
| Monitor de planta |  |  |  |
| A · Ultrasonido |  |  |  |
| B · LCD |  |  |  |
| C · Relé y motor |  |  |  |

**¿Qué aprendimos de otro equipo?**

_______________________________________________

_______________________________________________

**¿Qué error tuvimos y cómo lo resolvimos?**

_______________________________________________

_______________________________________________

## Valoración del docente

| Nivel | Qué se observa |
|---|---|
| Explorador | Logra con ayuda |
| Constructor | Logra siguiendo la guía |
| Creador | Adapta y mejora |
| Innovador | Propone y enseña a otros |

---
*Ruta A · Clase 7 · Material docente*
