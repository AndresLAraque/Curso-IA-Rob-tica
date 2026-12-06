# Clase 4 · Señales analógicas y luz automática

Ruta A · Robótica y Sistemas Físicos · COMFABOY Duitama

Viernes 4 de diciembre de 2026 · 8:00 a. m. a 12:00 m. · Instructor: Andrés Leonardo Araque Mojica

> Pregunta reto: ¿cómo logramos que una luz se encienda sola cuando oscurece?

**Objetivo:** leer valores analógicos, calibrar un umbral y controlar el brillo.

**Evidencia:** tabla de lecturas y umbral justificado.

## Agenda

| Hora | Bloque | Min | Páginas |
|---|---|---|---|
| 8:00 | Reto de apertura y repaso | 15 | 2 |
| 8:15 | Señales analógicas, PWM y map | 35 | 3 y 4 |
| 8:50 | Práctica guiada: potenciómetro y sensor de luz | 55 | 5 a 7 |
| 9:45 | Descanso | 15 | — |
| 10:00 | Reto en equipo: luz automática | 70 | 8 |
| 11:10 | Solución, pruebas y mejoras | 30 | 9 |
| 11:40 | Bitácora, demostración y reflexión | 20 | 10 |

## Materiales por equipo

- [ ] Arduino UNO, cable USB, protoboard y computador con Arduino IDE.
- [ ] 1 potenciómetro y 1 sensor de luz (LDR suelta o módulo).
- [ ] 2 LED, 2 resistencias de 220 Ω, 1 resistencia de 10 kΩ y cables jumper.
- [ ] Un cuaderno o tapa opaca para dar sombra al sensor.

> **Atención:** revise antes de clase si el kit trae LDR suelta (2 patas) o módulo (VCC, GND y salida). Cambian las conexiones.

# Paso 1 · Repaso y reto de apertura   8:00 · 15 min

## Repaso de la clase 3

| Pregunta | Respuesta esperada |
|---|---|
| Con *INPUT\_PULLUP*, ¿qué lee el botón suelto? | HIGH |
| ¿Cuál es la diferencia entre = y ==? | = guarda; == compara |
| ¿Qué es el rebote? | Varias señales por una sola pulsación |
| ¿Qué hace *else*? | Actúa cuando la condición no se cumple |

## El reto

1. Pregunte: «¿cómo logramos que una luz se encienda sola cuando oscurece?».
2. Cada equipo escribe su hipótesis: qué medirá y cuándo encenderá.
3. Apague y encienda las luces del salón: «¿solo hay claro y oscuro, o hay puntos intermedios?».
4. Pida ejemplos: alumbrado público, pantalla del celular, lámparas de jardín.

> **Para decir en clase:** «Un botón responde sí o no. Hoy Arduino aprenderá a responder cuánto».

## De dos valores a muchos

![Figura](imagenes/Clase_04/figura_01.png)

# Paso 2 · Leer valores analógicos   8:15 · 20 min

Los pines **A0 a A5** convierten un voltaje entre 0 y 5 V en un número entero entre **0 y 1023**.

| Voltaje en el pin | Lectura aproximada |
|---|---|
| 0 V | 0 |
| 1,25 V | 256 |
| 2,5 V | 512 |
| 3,75 V | 767 |
| 5 V | 1023 |

```cpp
int lectura = analogRead(A1);     // número entre 0 y 1023
Serial.println(lectura);
```

## Analogía

> **Para decir en clase:** «El botón es un interruptor de pared; el potenciómetro es la perilla del volumen».

## Juego del voltímetro humano

1. Un estudiante levanta el brazo desde abajo (0) hasta arriba (1023).
2. El grupo estima el número.
3. Pregunte: «¿qué número sería la mitad?». *(Cerca de 512.)*
4. Repitan con el brazo a un cuarto de altura. *(Cerca de 256.)*

## Pregunte al grupo

1. ¿Se necesita *pinMode* para usar *analogRead*? *(No es necesario.)*
2. ¿Puede la lectura ser 2000? *(No; el máximo es 1023.)*

# Paso 3 · Controlar el brillo: PWM y map   8:35 · 15 min

**PWM:** el pin se enciende y apaga muy rápido. Cuanto más tiempo permanece encendido en cada ciclo, más brillante se ve el LED. `analogWrite` acepta de **0 a 255** y funciona en los pines **3, 5, 6, 9, 10 y 11**.

![Figura](imagenes/Clase_04/figura_02.png)

> **Atención:** PWM no entrega un voltaje intermedio fijo: son pulsos. El pin 8 no tiene PWM.

## map(): cambiar de escala

![Figura](imagenes/Clase_04/figura_03.png)

```cpp
int brillo = map(lectura, 0, 1023, 0, 255);
analogWrite(9, brillo);
```

## Cálculo rápido

| Lectura | Brillo (los equipos calculan) | Respuesta docente |
|---|---|---|
| 0 |  | 0 |
| 512 |  | 127 |
| 1023 |  | 255 |

# Paso 4 · Montaje: potenciómetro y LED   8:50 · 20 min

**Arme todo con el USB desconectado.**

![Figura](imagenes/Clase_04/figura_04.png)

| N.º | Conectar | Desde | Hasta |
|---|---|---|---|
| 1 | Potenciómetro (3 patas) | c2, c3, c4 | — |
| 2 | Extremo del potenciómetro | 5V | a2 |
| 3 | Pata central | A1 | a3 |
| 4 | Otro extremo | a4 | riel − |
| 5 | Resistencia de 220 Ω | d8 | d11 |
| 6 | LED: larga / corta | c11 | c12 |
| 7 | Cable del LED | Pin 9 | a8 |
| 8 | Puente del LED | a12 | riel − |
| 9 | Cable de tierra | GND | riel − |

Si las patas del potenciómetro tienen otra separación, mueva los cables a las columnas donde quede cada pata.

## Revisión del verificador

- [ ] La pata central va a A1.
- [ ] 5V y GND están en patas distintas y nunca unidos entre sí.
- [ ] El LED tiene su resistencia.

# Paso 5 · Programas con el potenciómetro   9:10 · 20 min

## Primero: observar la lectura

```cpp
void setup() {
  Serial.begin(9600);
}

void loop() {
  Serial.println(analogRead(A1));
  delay(200);
}
```

## Después: regular el brillo

```cpp
const int PERILLA = A1, LED = 9;

void setup() {
  pinMode(LED, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int lectura = analogRead(PERILLA);               // 0 a 1023
  int brillo = map(lectura, 0, 1023, 0, 255);      // 0 a 255
  analogWrite(LED, brillo);

  Serial.print("Lectura: ");  Serial.print(lectura);
  Serial.print("  Brillo: "); Serial.println(brillo);
  delay(100);
}
```

## Experimento

| Posición de la perilla | Lectura | Brillo | ¿Qué se observa? |
|---|---|---|---|
| Un extremo |  |  |  |
| Mitad |  |  |  |
| Otro extremo |  |  |  |

**Pregunta:** ¿cómo haría para que la perilla funcione al revés? Respuesta: usar `map(lectura, 0, 1023, 255, 0)`.

# Paso 6 · El sensor de luz   9:30 · 15 min

## Divisor de voltaje

![Figura](imagenes/Clase_04/figura_05.png)

## Montaje con LDR suelta

Retire el montaje anterior y arme con el USB desconectado. La LDR no tiene polaridad.

![Figura](imagenes/Clase_04/figura_06.png)

| Conectar | Desde | Hasta |
|---|---|---|
| LDR | c3 | c5 |
| Cable de 5V | 5V | a3 |
| Cable de señal | A0 | a5 |
| Resistencia de 10 kΩ | d5 | d8 |
| Puente a tierra | a8 | riel − |
| Resistencia de 220 Ω | d11 | d14 |
| LED: larga / corta | c14 | c15 |
| Cable del LED | Pin 8 | a11 |
| Puente del LED | a15 | riel − |
| Tierra | GND | riel − |

**Si es módulo:** VCC a 5V, GND a GND y AO a A0. Puede leer al revés (más luz, número menor).

# Paso 7 · Reto: luz automática   10:00 · 70 min

La luz debe encenderse sola en la sombra y apagarse con claridad, sin parpadear.

## 1. Medir (15 min)

Cargue el programa que imprime la lectura, cambiando `A1` por `A0`.

| Medición | 1 | 2 | 3 | 4 | 5 | Promedio |
|---|---|---|---|---|---|---|
| Con luz (L) |  |  |  |  |  |  |
| Tapado (D) |  |  |  |  |  |  |

## 2. Elegir dos umbrales (10 min)

`umbralOscuro = D + (L − D) / 3`

`umbralClaro = D + 2 × (L − D) / 3`

Ejemplo: D = 200 y L = 800 dan umbralOscuro = 400 y umbralClaro = 600.

## 3. Programar y probar (45 min)

![Figura](imagenes/Clase_04/figura_07.png)

**Histéresis:** enciende por debajo del umbral oscuro y apaga por encima del claro. Entre los dos no cambia.

1. Si la lectura es menor que `umbralOscuro`, encender.
2. Si es mayor que `umbralClaro`, apagar.
3. Graficar la lectura en el *Serial Plotter*.

> **Atención:** aleje el LED de la LDR. Si la ilumina, la luz se apagará y encenderá sola.

# Paso 8 · Solución, pruebas y mejoras   11:10 · 30 min

## Solución sugerida (solo docente)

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

**Módulo que lee al revés:** encender cuando `luz > umbralClaro` y apagar cuando `luz < umbralOscuro`.

**Reto extra:** más oscuridad, más brillo. Mueva el LED al pin 9 y use `analogWrite(9, map(constrain(luz, D, L), D, L, 255, 0));` reemplazando D y L por sus promedios.

| Prueba | Resultado esperado | ¿Cumple? |
|---|---|---|
| Sensor destapado | Luz apagada |  |
| Sensor tapado | Luz encendida |  |
| Sombra intermedia | No parpadea |  |

## Si algo falla

| Síntoma | Revisar |
|---|---|
| La lectura queda en 0 o en 1023 | Cables de 5V, GND y A0 |
| Los números casi no cambian | Resistencia de 10 kΩ y columnas |
| Funciona al revés | Tipo de módulo o posición de la LDR |
| El brillo no varía | Usar un pin con PWM, como el 9 |

# Paso 9 · Bitácora y cierre   11:40 · 20 min

1. Cada equipo demuestra su luz y justifica sus umbrales.
2. Completan la bitácora y comparan con su hipótesis.
3. Cierre con la pregunta de la clase 5: ¿está cómodo el salón? ¿Podemos encender una luz aplaudiendo?

## Hoja de bitácora

Equipo: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_   Integrantes: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

| Mi hipótesis | Lo que medí | Mi conclusión |
|---|---|---|
|  |  |  |

**Mis umbrales fueron \_\_\_ y \_\_\_ porque...**

_______________________________________________

_______________________________________________

**¿Qué error tuvimos y cómo lo resolvimos?**

_______________________________________________

_______________________________________________

**¿Qué mejoraríamos?**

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
*Ruta A · Clase 4 · Material docente*
