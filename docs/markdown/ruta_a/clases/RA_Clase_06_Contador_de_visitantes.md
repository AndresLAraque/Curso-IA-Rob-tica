# Clase 6 · Contador de visitantes

Ruta A · Robótica y Sistemas Físicos · COMFABOY Duitama

Jueves 10 de diciembre de 2026 · 8:00 a. m. a 12:00 m. · Instructor: Andrés Leonardo Araque Mojica

> Pregunta reto: ¿cómo sabe una tienda cuántas personas entran?

**Objetivo:** detectar objetos, contar eventos y mostrar números.

**Evidencia:** contador funcionando y prueba con 10 pasos (aciertos y fallos).

## Agenda

| Hora | Bloque | Min | Páginas |
|---|---|---|---|
| 8:00 | Reto de apertura y repaso | 15 | 2 |
| 8:15 | Sensor infrarrojo, display y arreglos | 35 | 3 y 4 |
| 8:50 | Práctica guiada: display, sensor y contador | 55 | 5 a 7 |
| 9:45 | Descanso | 15 | — |
| 10:00 | Reto en equipo: control de aforo | 70 | 8 |
| 11:10 | Solución, pruebas y mejoras | 30 | 9 |
| 11:40 | Bitácora, demostración y reflexión | 20 | 10 |

## Materiales por equipo

- [ ] Arduino UNO, cable USB, protoboard y computador con Arduino IDE.
- [ ] 1 display de 7 segmentos de un dígito y 7 resistencias de 220 Ω.
- [ ] 1 sensor infrarrojo de obstáculo, 1 buzzer, 1 pulsador y cables jumper.

> **Atención:** antes de clase identifique el tipo de display (cátodo o ánodo común), compruebe sus pines y cuente las resistencias de cada kit.

# Paso 1 · Repaso y reto de apertura   8:00 · 15 min

## Repaso de la clase 5

| Pregunta | Respuesta esperada |
|---|---|
| ¿Para qué sirve una librería? | Reutilizar código ya escrito |
| ¿Qué valores guarda una variable *bool*? | true o false |
| ¿Qué problema tiene un *delay* largo? | Arduino no atiende otras cosas |
| ¿Qué devuelve *millis()*? | Milisegundos desde que inició |

## El reto

1. Pregunte: «¿cómo sabe una tienda cuántas personas entran?».
2. Cada equipo propone un método y anota una posible falla.
3. Un estudiante cuenta a mano a quienes cruzan una línea; otros pasan en pareja o se devuelven.
4. Pregunte: «¿en qué se equivocó el contador? ¿Le pasaría lo mismo a una máquina?».

![Figura](imagenes/Clase_06/figura_01.png)

> **Para decir en clase:** «Para contar, el sistema necesita tres cosas: notar que alguien llegó, recordar el número y mostrarlo».

# Paso 2 · Detectar y contar   8:15 · 20 min

## El sensor infrarrojo de obstáculo

![Figura](imagenes/Clase_06/figura_02.png)

Normalmente entrega **LOW cuando hay un obstáculo**. La distancia se ajusta con el potenciómetro del módulo y es corta, de pocos centímetros.

> **Atención:** el sol y algunas superficies negras afectan la detección. Pruebe el sensor en el salón.

## Contar el cambio, no el estado

![Figura](imagenes/Clase_06/figura_03.png)

```cpp
if (anterior == HIGH && actual == LOW) {   // acaba de llegar
  cuenta++;
}
anterior = actual;                          // recordar para la próxima vuelta
```

## Juego «el portero»

1. Un estudiante cierra los ojos y solo los abre un instante cada segundo.
2. Si cuenta cada vez que **ve** a alguien, repite personas.
3. Si cuenta solo cuando **antes no había nadie y ahora sí**, cuenta una vez.

# Paso 3 · El display y los arreglos   8:35 · 15 min

![Figura](imagenes/Clase_06/figura_04.png)

| Tipo | Pata común a | Un segmento enciende con |
|---|---|---|
| Cátodo común | GND | HIGH |
| Ánodo común | 5V | LOW |

## Cada número es un patrón

![Figura](imagenes/Clase_06/figura_05.png)

## Arreglos: una tabla dentro del programa

| Número | a | b | c | d | e | f | g |
|---|---|---|---|---|---|---|---|
| 0 | 1 | 1 | 1 | 1 | 1 | 1 | 0 |
| 1 | 0 | 1 | 1 | 0 | 0 | 0 | 0 |
| 2 | 1 | 1 | 0 | 1 | 1 | 0 | 1 |
| 4 | 0 | 1 | 1 | 0 | 0 | 1 | 1 |

```cpp
const byte NUM[10][7] = {
  {1,1,1,1,1,1,0},   // 0
  {0,1,1,0,0,0,0},   // 1
  // ... una fila por cada número
};
```

`NUM[2][6]` es la fila del número 2, segmento g. Las posiciones empiezan en **0**.

**Reto rápido:** cada equipo escribe en el tablero el patrón de un número distinto.

# Paso 4 · Conocer y conectar el display   8:50 · 15 min

## 1. Pines de un display común de un dígito

![Figura](imagenes/Clase_06/figura_06.png)

> **Atención:** esta distribución es la más frecuente, pero no es universal. Compruebe cada segmento antes de dictar la clase.

## 2. Identificar el tipo

1. Con el display en la protoboard y sobre el canal, conectar **COM a GND**.
2. Con una resistencia de 220 Ω, llevar **5V** hasta el pin del segmento a.
3. Si enciende, es **cátodo común**. Si no, conectar COM a 5V y el segmento a GND por la resistencia: si enciende, es **ánodo común**.

## 3. Esquema

![Figura](imagenes/Clase_06/figura_07.png)

# Paso 5 · Montaje agujero por agujero   9:05 · 20 min

**Con el USB desconectado.** Display sobre el canal: fila inferior en **d6 a d10** (e, d, COM, c, dp) y fila superior en **h6 a h10** (g, f, COM, a, b). Cada resistencia cruza el canal en las columnas 20 a 26.

| Segmento | Cable de Arduino a | Resistencia 220 Ω | Puente desde | Puente hasta |
|---|---|---|---|---|
| a | Pin 6 → j20 | f20 – e20 | a20 | j9 |
| b | Pin 7 → j21 | f21 – e21 | a21 | j10 |
| c | Pin 8 → j22 | f22 – e22 | a22 | a9 |
| d | Pin 9 → j23 | f23 – e23 | a23 | a7 |
| e | Pin 10 → j24 | f24 – e24 | a24 | a6 |
| f | Pin 11 → j25 | f25 – e25 | a25 | j7 |
| g | Pin 12 → j26 | f26 – e26 | a26 | j6 |

**Común:** de a8 al riel − si es cátodo, o a 5V si es ánodo. Basta conectar una de las dos patas COM. Una GND de Arduino al riel −.

## Programa de prueba: un segmento a la vez

```cpp
const bool ANODO_COMUN = false;                  // cambiar si es ánodo
const int SEG[7] = {6, 7, 8, 9, 10, 11, 12};     // a b c d e f g
const char LETRA[] = "abcdefg";

void setup() {
  Serial.begin(9600);
  for (int i = 0; i < 7; i++) {
    pinMode(SEG[i], OUTPUT);
    digitalWrite(SEG[i], ANODO_COMUN);           // apagado
  }
}

void loop() {
  for (int i = 0; i < 7; i++) {
    Serial.println(LETRA[i]);
    digitalWrite(SEG[i], !ANODO_COMUN);          // encender
    delay(1000);
    digitalWrite(SEG[i], ANODO_COMUN);           // apagar
  }
}
```

El monitor serie muestra la letra que debe encender. Si enciende otra, revise ese puente.

# Paso 6 · El contador   9:25 · 20 min

Agregue el sensor y el buzzer. El display no se mueve.

![Figura](imagenes/Clase_06/figura_08.png)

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
    cuenta = (cuenta + 1) % 10;       // después del 9 vuelve a 0
    mostrar(cuenta);
    tone(BUZZER, 1500, 100);
  }
  anterior = actual;
  delay(50);
}
```

**Buzzer activo:** agregue `pinMode(BUZZER, OUTPUT);` y reemplace `tone(...)` por encender, esperar 100 ms y apagar.

# Paso 7 · Reto: control de aforo   10:00 · 70 min

Una sala admite **5 personas**. Cuando se llegue a ese número debe sonar una alarma y un botón debe reiniciar la cuenta.

## Pasos del reto

1. (10 min) Completar la tabla de decisiones.
2. (10 min) Montar el botón entre el pin 2 y GND.
3. (30 min) Programar el aforo y el reinicio, una función a la vez.
4. (20 min) Hacer la prueba de 10 pasos.

| Si pasa esto... | ...el sistema hace esto |
|---|---|
| Entra una persona y hay menos de 5 |  |
| Se llega a 5 |  |
| Alguien intenta entrar con la sala llena |  |
| Se presiona el botón |  |

## Prueba de 10 pasos

Usen la mano o un cartón. Presionen el botón cuando necesiten reiniciar y anoten si cada paso se contó bien.

| Paso | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 | 10 |
|---|---|---|---|---|---|---|---|---|---|---|
| ¿Contó una vez? |  |  |  |  |  |  |  |  |  |  |

Aciertos: \_\_\_\_\_\_   Fallos: \_\_\_\_\_\_   Posible causa: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

## Para pensar

¿Sabe este sistema si la persona entra o sale? ¿Qué sensor adicional ayudaría? *(No lo sabe; con dos sensores se puede deducir el sentido según cuál detecta primero.)*

# Paso 8 · Solución, pruebas y mejoras   11:10 · 30 min

## Solución sugerida (solo docente)

Sobre el programa del contador, agregue las constantes, ajuste `setup()` y reemplace `loop()`:

```cpp
const int BOTON = 2, AFORO = 5;

void setup() {
  for (int i = 0; i < 7; i++) pinMode(SEG[i], OUTPUT);
  pinMode(IR, INPUT);
  pinMode(BOTON, INPUT_PULLUP);
  mostrar(0);
}

void loop() {
  if (digitalRead(BOTON) == LOW) {          // reiniciar
    cuenta = 0;
    mostrar(cuenta);
  }
  int actual = digitalRead(IR);
  if (anterior == HIGH && actual == LOW) {
    if (cuenta < AFORO) {
      cuenta++;
      mostrar(cuenta);
    }
    if (cuenta == AFORO) tone(BUZZER, 2000, 800);   // alarma
    else                 tone(BUZZER, 1500, 100);
  }
  anterior = actual;
  delay(50);
}
```

| Síntoma | Revisar |
|---|---|
| Los números salen invertidos o apagados | Valor de *ANODO\_COMUN* y conexión de COM |
| Un número sale incompleto | Programa de prueba: puente y resistencia |
| Cuenta varias veces | Potenciómetro del sensor y vibración |
| No cuenta | OUT en pin 4, alimentación y distancia |

## Demostración opcional del docente

El sensor de llama detecta luz infrarroja. Puede mostrarlo **solo el instructor**, con supervisión estricta, u omitirlo. Explique que **no reemplaza un detector de incendios certificado**.

# Paso 9 · Bitácora y cierre   11:40 · 20 min

1. Cada equipo demuestra su contador y reporta sus aciertos y fallos.
2. Completan la bitácora.
3. Cierre con la pregunta de la clase 7: ¿cómo puede una planta «pedir agua»?

## Hoja de bitácora

Equipo: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_   Integrantes: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

| Aciertos de 10 | Fallos de 10 | Mejora probada |
|---|---|---|
|  |  |  |

**¿Por qué contamos el cambio y no el estado?**

_______________________________________________

_______________________________________________

**¿En qué situación se equivoca nuestro contador?**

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
*Ruta A · Clase 6 · Material docente*
