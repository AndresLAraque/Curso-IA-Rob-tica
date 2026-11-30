# Clase 2 · El semáforo

Ruta A · Robótica y Sistemas Físicos · COMFABOY Duitama  
Miércoles 2 de diciembre de 2026 · 8:00 a. m. a 12:00 m. · Instructor: Andrés Leonardo Araque Mojica

> Pregunta reto: ¿cómo sabe un semáforo cuándo cambiar?

**Objetivo:** programar secuencias con variables, funciones y ciclos.  
**Evidencia:** diagrama de flujo y semáforo demostrado.

## Agenda

| Hora | Bloque | Min | Páginas |
|---|---|---|---|
| 8:00 | Reto de apertura y repaso | 15 | 2 |
| 8:15 | Algoritmo, flujo y partes del programa | 35 | 3 y 4 |
| 8:50 | Práctica guiada: montaje y programas | 55 | 5 a 7 |
| 9:45 | Descanso | 15 | — |
| 10:00 | Reto en equipo: cruce de dos semáforos | 70 | 8 |
| 11:10 | Solución, pruebas y mejoras | 30 | 9 |
| 11:40 | Bitácora, demostración y reflexión | 20 | 10 |

## Materiales por equipo

- [ ] Arduino UNO, cable USB, protoboard y computador con Arduino IDE.
- [ ] LED rojo, amarillo y verde (dos de cada uno para el reto).
- [ ] 6 resistencias de 220 Ω y cables jumper.
- [ ] Un juego de las tarjetas de la página 3, recortadas.

> **Atención:** verifique antes de clase cuántos LED de cada color trae cada kit. Si no alcanzan, dos equipos arman juntos el cruce.

# Paso 1 · Repaso y reto de apertura   8:00 · 15 min

## Repaso de la clase 1

| Pregunta | Respuesta esperada |
|---|---|
| ¿Qué hace la resistencia del LED? | Limita la corriente |
| ¿Cuál pata del LED es positiva? | La larga |
| ¿Qué significa *delay(500)*? | Esperar medio segundo |
| ¿Qué se hace antes de cambiar cables? | Desconectar el USB |

## El reto

1. Pregunte: «¿cómo sabe un semáforo cuándo cambiar?».
2. Cada equipo anota una hipótesis en la bitácora.
3. Muestre el ciclo y pida que lo representen: tres estudiantes son las tres luces.

![Figura](imagenes/Clase_02/figura_01.png)

> **Para decir en clase:** «Nuestro semáforo no ve los carros: sigue una lista de pasos y tiempos. En la próxima clase le enseñaremos a escuchar un botón».

# Paso 2 · Algoritmo y diagrama de flujo   8:15 · 20 min

**Algoritmo:** lista ordenada y finita de pasos para lograr algo.

## Actividad: ordenar las tarjetas

Entregue las tarjetas revueltas. Punto de partida: solo el rojo está encendido. Meta: pasar a verde, luego a amarillo y volver a rojo.

![Figura](imagenes/Clase_02/figura_02.png)

*Orden esperado: apagar rojo, encender verde, esperar, apagar verde, encender amarillo, esperar, apagar amarillo, encender rojo. Falta a propósito la espera final en rojo: deje que la descubran.*

## Diagrama de flujo del semáforo con destellos

![Figura](imagenes/Clase_02/figura_03.png)

**Símbolos:** óvalo = inicio · rectángulo = acción · rombo = pregunta.

# Paso 3 · Las partes del programa   8:35 · 15 min

![Figura](imagenes/Clase_02/figura_04.png)

## Cuatro ideas nuevas

| Idea | Ejemplo | Para qué sirve |
|---|---|---|
| Constante | `const int ROJO = 8;` | Usar un nombre en vez de un número |
| Función | `encender(VERDE, 4000);` | Escribir una tarea una vez y reutilizarla |
| Ciclo *for* | `for (int i=0; i<3; i++)` | Repetir un número fijo de veces |
| Monitor serie | `Serial.println("ALTO");` | Ver qué está haciendo el programa |

## El ciclo *for* en cámara lenta

| Revisión | Valor de i | ¿i \< 3? | Qué pasa |
|---|---|---|---|
| 1.ª | 0 | Sí | Destello |
| 2.ª | 1 | Sí | Destello |
| 3.ª | 2 | Sí | Destello |
| 4.ª | 3 | No | Sale del ciclo |

> **Para decir en clase:** «Una función es como una receta con nombre; los datos entre paréntesis son los ingredientes que cambian».

**Dinámica:** pida a un equipo dar palmadas contando 0, 1, 2. Pregunte por qué no hay palmada al llegar a 3.

# Paso 4 · Montaje del semáforo   8:50 · 20 min

**Arme todo con el USB desconectado.** Cada LED lleva su propia resistencia de 220 Ω.

![Figura](imagenes/Clase_02/figura_05.png)

| Luz | Cable de Arduino | Resistencia | LED: larga / corta | Puente a riel − |
|---|---|---|---|---|
| Roja | Pin 8 → a2 | d2 a d5 | c5 / c6 | desde a6 |
| Amarilla | Pin 9 → a7 | d7 a d10 | c10 / c11 | desde a11 |
| Verde | Pin 10 → a12 | d12 a d15 | c15 / c16 | desde a16 |

**Cable negro:** de GND de Arduino al mismo riel (−) donde llegan los tres puentes.

> **Atención:** si el riel de la protoboard está partido a la mitad, una los dos tramos con un puente.

## Revisión del verificador

- [ ] Tres resistencias, una por LED.
- [ ] Patas largas del lado de la resistencia.
- [ ] Los tres puentes y el cable GND están en el mismo riel.
- [ ] Ningún cable une 5V con GND.

# Paso 5 · Primera secuencia   9:10 · 15 min

Primero se prueba el montaje con un programa sencillo: una luz a la vez.

```cpp
const int ROJO = 8, AMARILLO = 9, VERDE = 10;

void setup() {
  pinMode(ROJO, OUTPUT);
  pinMode(AMARILLO, OUTPUT);
  pinMode(VERDE, OUTPUT);
}

void loop() {
  digitalWrite(VERDE, HIGH);      // pase
  delay(4000);
  digitalWrite(VERDE, LOW);

  digitalWrite(AMARILLO, HIGH);   // precaución
  delay(2000);
  digitalWrite(AMARILLO, LOW);

  digitalWrite(ROJO, HIGH);       // alto
  delay(4000);
  digitalWrite(ROJO, LOW);
}
```

## Pregunte al grupo

1. ¿Qué líneas se repiten casi iguales? *(Encender, esperar y apagar.)*
2. ¿Qué cambia entre un bloque y otro? *(El pin y el tiempo.)*
3. ¿Qué pasa si borramos un `digitalWrite(..., LOW)`? *(Esa luz queda encendida.)*

> **Para decir en clase:** «Cuando algo se repite, lo convertimos en una función».

# Paso 6 · Funciones, ciclo y monitor serie   9:25 · 20 min

```cpp
const int ROJO = 8, AMARILLO = 9, VERDE = 10;

void setup() {
  pinMode(ROJO, OUTPUT);
  pinMode(AMARILLO, OUTPUT);
  pinMode(VERDE, OUTPUT);
  Serial.begin(9600);
}

void encender(int pin, int tiempo) {   // función propia
  digitalWrite(pin, HIGH);
  delay(tiempo);
  digitalWrite(pin, LOW);
}

void loop() {
  Serial.println("PASE");
  encender(VERDE, 4000);
  Serial.println("PRECAUCION");
  for (int i = 0; i < 3; i++) {        // 3 destellos
    encender(AMARILLO, 400);
    delay(200);
  }
  Serial.println("ALTO");
  encender(ROJO, 4000);
}
```

Abra el monitor serie (icono de lupa, arriba a la derecha) y elija **9600**.

![Figura](imagenes/Clase_02/figura_06.png)

**Experimentos:** cambiar a 5 destellos y hacer que el verde dure 6 segundos. ¿Cuántas líneas hubo que modificar?

# Paso 7 · Reto: cruce de dos semáforos   10:00 · 70 min

**Regla de oro:** nunca puede haber dos verdes a la vez.

![Figura](imagenes/Clase_02/figura_07.png)

## Secuencia que deben lograr

![Figura](imagenes/Clase_02/figura_08.png)

## Pasos del reto

1. (10 min) Completar la tabla antes de tocar cables.
2. (20 min) Montar el semáforo B: pin 5 rojo, pin 6 amarillo, pin 7 verde, cada uno con 220 Ω y al riel GND.
3. (30 min) Programar fase por fase, probando después de cada una.
4. (10 min) Verificar la regla de oro durante dos ciclos completos.

| Fase | Pines encendidos en A | Pines encendidos en B | Tiempo |
|---|---|---|---|
| 1 |  |  |  |
| 2 |  |  |  |
| 3 |  |  |  |
| 4 |  |  |  |
| 5 |  |  |  |
| 6 |  |  |  |

**Pregunta:** ¿para qué sirve la fase con los dos en rojo? *(Da tiempo a que el cruce quede libre.)*  
**Equipos adelantados:** hacer destellar el amarillo con un ciclo *for*.

# Paso 8 · Solución, pruebas y mejoras   11:10 · 30 min

## Solución sugerida (solo docente)

```cpp
const int R_A = 8, A_A = 9, V_A = 10;     // semáforo A
const int R_B = 5, A_B = 6, V_B = 7;      // semáforo B

void setup() {
  for (int pin = 5; pin <= 10; pin++) pinMode(pin, OUTPUT);
}

void fase(int luzA, int luzB, int tiempo) {
  for (int pin = 5; pin <= 10; pin++) digitalWrite(pin, LOW);
  digitalWrite(luzA, HIGH);
  digitalWrite(luzB, HIGH);
  delay(tiempo);
}

void loop() {
  fase(V_A, R_B, 4000);
  fase(A_A, R_B, 2000);
  fase(R_A, R_B, 1000);
  fase(R_A, V_B, 4000);
  fase(R_A, A_B, 2000);
  fase(R_A, R_B, 1000);
}
```

## Lista de pruebas

| Prueba | ¿Cumple? |
|---|---|
| Nunca hay dos verdes a la vez |  |
| Cada semáforo muestra una sola luz |  |
| Los tiempos coinciden con la secuencia |  |

## Si algo falla

| Síntoma | Revisar |
|---|---|
| Una luz no enciende | Polaridad, columna, número de pin y *pinMode* |
| Ninguna enciende | Cable GND y riel partido |
| Enciende la luz equivocada | Pines cruzados entre cables y código |
| Símbolos raros en el monitor | Velocidad en 9600 |

# Paso 9 · Bitácora y cierre   11:40 · 20 min

1. Cada equipo demuestra su cruce en 2 minutos y explica una falla que corrigió.
2. Completan la bitácora.
3. Retomen la hipótesis inicial y compárenla con lo aprendido.
4. Cierre con la pregunta de la clase 3: ¿cómo avisamos que queremos cruzar?

## Hoja de bitácora

Equipo: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_   Integrantes: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

**Dibuja el diagrama de flujo de tu semáforo:**

> *(Espacio para dibujar)*

**¿Para qué nos sirvió crear una función?**

_______________________________________________

_______________________________________________

_______________________________________________

**¿Qué error tuvimos y cómo lo resolvimos?**

_______________________________________________

_______________________________________________

_______________________________________________

**¿Qué mejoraríamos?**

_______________________________________________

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
*Ruta A · Clase 2 · Material docente*
