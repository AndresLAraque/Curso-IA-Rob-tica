# Clase 3 · Botones y decisiones

Ruta A · Robótica y Sistemas Físicos · COMFABOY Duitama  
Jueves 3 de diciembre de 2026 · 8:00 a. m. a 12:00 m. · Instructor: Andrés Leonardo Araque Mojica

> Pregunta reto: ¿cómo le avisamos a la máquina que queremos cruzar?

**Objetivo:** leer pulsadores y decidir con condicionales.  
**Evidencia:** tabla «si pasa esto → hace esto» y demostración.

## Agenda

| Hora | Bloque | Min | Páginas |
|---|---|---|---|
| 8:00 | Reto de apertura y repaso | 15 | 2 |
| 8:15 | Entradas digitales y decisiones | 35 | 3 y 4 |
| 8:50 | Práctica guiada: montaje y programas | 55 | 5 a 7 |
| 9:45 | Descanso | 15 | — |
| 10:00 | Reto en equipo: clave de acceso | 70 | 8 |
| 11:10 | Solución, pruebas y mejoras | 30 | 9 |
| 11:40 | Bitácora, demostración y reflexión | 20 | 10 |

## Materiales por equipo

- [ ] Arduino UNO, cable USB, protoboard y computador con Arduino IDE.
- [ ] El semáforo de la clase 2: LED rojo, amarillo y verde con resistencias de 220 Ω.
- [ ] 3 pulsadores, 1 buzzer y cables jumper.

> **Atención:** identifique antes de clase si el buzzer del kit es activo o pasivo (prueba de la página 5).

# Paso 1 · Repaso y reto de apertura   8:00 · 15 min

## Repaso de la clase 2

| Pregunta | Respuesta esperada |
|---|---|
| ¿Cuándo se ejecuta *setup()*? | Una sola vez, al iniciar |
| ¿Para qué creamos una función? | Para reutilizar una tarea |
| ¿Cuántas veces repite *for (i=0; i\<3; i++)*? | Tres |
| ¿Cuál era la regla de oro del cruce? | Nunca dos verdes a la vez |

## El reto

1. Pregunte: «¿cómo le avisamos a la máquina que queremos cruzar?».
2. Cada equipo anota su idea en la bitácora.
3. Dramatice: un estudiante es el semáforo y solo cambia cuando le tocan el hombro.
4. Pida ejemplos de botones que usan a diario: timbre, ascensor, control remoto.

> **Para decir en clase:** «Ayer el semáforo seguía una lista. Hoy va a escuchar y a decidir».

## De la lista a la decisión

![Figura](imagenes/Clase_03/figura_01.png)

# Paso 2 · Entradas digitales   8:15 · 20 min

**Salida:** Arduino envía una señal (LED, buzzer). **Entrada:** Arduino recibe una señal (botón). Una entrada digital solo tiene dos valores: *HIGH* o *LOW*.

## INPUT\_PULLUP: la lógica al revés

![Figura](imagenes/Clase_03/figura_02.png)

La resistencia interna mantiene el pin en HIGH mientras nadie lo toca. Al presionar, el pin se une a GND y lee LOW. No se necesita resistencia externa.

> **Atención:** nunca conecte el botón entre 5V y GND: al presionarlo se produce un cortocircuito.

## El pulsador de 4 patas

![Figura](imagenes/Clase_03/figura_03.png)

# Paso 3 · Tomar decisiones   8:35 · 15 min

![Figura](imagenes/Clase_03/figura_04.png)

```cpp
if (digitalRead(BOTON) == LOW) {     // si está presionado
  digitalWrite(LED, HIGH);
} else {                             // si no
  digitalWrite(LED, LOW);
}
```

| Símbolo | Se lee | Ejemplo |
|---|---|---|
| == | es igual a | `boton == LOW` |
| != | es diferente de | `boton != LOW` |
| && | y (se cumplen ambas) | `a == LOW && b == LOW` |
| \|\| | o (se cumple alguna) | `a == LOW \|\| b == LOW` |

> **Atención:** *=* guarda un valor; *==* compara. Es el error más común de hoy.

## Juego «si... entonces»

1. «Si levanto la mano y es la derecha, aplaudan».
2. «Si digo rojo o digo alto, se quedan quietos».
3. Cada equipo inventa una regla con **si no**.

# Paso 4 · Montaje del botón y el buzzer   8:50 · 20 min

**Con el USB desconectado.** El semáforo de la clase 2 (pines 8, 9 y 10) se conserva; agregue estas piezas en columnas libres.

![Figura](imagenes/Clase_03/figura_05.png)

| N.º | Conectar | Desde | Hasta |
|---|---|---|---|
| 1 | Pulsador, sobre el canal central | columna 22 | columna 24 |
| 2 | Cable del botón | Pin 3 | j22 |
| 3 | Puente del botón (diagonal) | a24 | riel − |
| 4 | Buzzer (+ en d30) | d30 | d33 |
| 5 | Cable del buzzer | Pin 6 | a30 |
| 6 | Puente del buzzer | a33 | riel − |
| 7 | Cable de tierra | GND | riel − |

Si las patas del buzzer tienen otra separación, ajuste la columna de la pata negativa y su puente.

## Prueba del buzzer

```cpp
void setup() { pinMode(6, OUTPUT); }

void loop() {
  digitalWrite(6, HIGH);  delay(500);   // activo: suena un tono continuo
  digitalWrite(6, LOW);   delay(500);   // pasivo: solo hace "clic"
}
```

# Paso 5 · Primera entrada: el botón   9:10 · 15 min

El botón enciende el LED rojo y el monitor serie muestra lo que lee Arduino.

```cpp
const int BOTON = 3, ROJO = 8;

void setup() {
  pinMode(BOTON, INPUT_PULLUP);
  pinMode(ROJO, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int estado = digitalRead(BOTON);
  Serial.println(estado);           // 1 = suelto, 0 = presionado

  if (estado == LOW) {
    digitalWrite(ROJO, HIGH);
  } else {
    digitalWrite(ROJO, LOW);
  }
  delay(100);
}
```

## Experimento: predecir antes de probar

| Acción | Predicción: monitor | Predicción: LED |
|---|---|---|
| Botón suelto |  |  |
| Botón presionado |  |  |
| Cambiar LOW por HIGH en el *if* |  |  |

## El rebote

![Figura](imagenes/Clase_03/figura_06.png)

Las láminas del botón tiemblan unas milésimas de segundo y Arduino puede contar varias pulsaciones. Solución sencilla: esperar unos 30 ms y esperar a que se suelte.

# Paso 6 · El semáforo peatonal   9:25 · 20 min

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
  if (digitalRead(BOTON) == LOW) {        // el peatón pide paso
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

**Buzzer activo:** reemplace las dos líneas dentro del *for* por:

```cpp
digitalWrite(BUZZER, HIGH);  delay(200);
digitalWrite(BUZZER, LOW);   delay(300);
```

y agregue `pinMode(BUZZER, OUTPUT);` en *setup()*.

## Pregunte al grupo

1. ¿Por qué el sonido ayuda a algunas personas? *(Avisa a quien no puede ver la luz.)*
2. ¿Qué pasa si alguien oprime el botón una y otra vez? *(Los carros casi no avanzan.)*
3. ¿Cómo lo mejoraría? *(Garantizar un tiempo mínimo en verde.)*

# Paso 7 · Reto: clave de acceso   10:00 · 70 min

Construir una cerradura electrónica con tres botones: verde si se pulsan en el orden correcto y rojo con alarma si no.

![Figura](imagenes/Clase_03/figura_07.png)

## Conexiones

| Elemento | Pin | Otra conexión |
|---|---|---|
| Botón A | 3 | GND |
| Botón B | 4 | GND |
| Botón C | 5 | GND |
| Buzzer | 6 | GND |
| LED rojo con 220 Ω | 8 | GND |
| LED verde con 220 Ω | 10 | GND |

## Pasos del reto

1. (10 min) Completar la tabla de decisiones.
2. (15 min) Montar los dos botones nuevos y probar cada uno por separado.
3. (35 min) Programar: leer el botón, comparar con la clave y contar aciertos.
4. (10 min) Intentar abrir la cerradura de otro equipo.

| Si pasa esto... | ...hace esto |
|---|---|
| Botón correcto |  |
| Botón equivocado |  |
| Tres aciertos |  |

## Pistas (entregar de a una)

1. Guarde la clave en un arreglo: `int clave[3] = {3, 5, 4};`
2. Una variable `aciertos` indica qué posición de la clave sigue.
3. Espere a que el botón se suelte antes de leer el siguiente.

# Paso 8 · Solución y pruebas   11:10 · 30 min

## Solución sugerida (solo docente, buzzer pasivo)

```cpp
const int BUZZER = 6, ROJO = 8, VERDE = 10;
int clave[3] = {3, 5, 4};
int aciertos = 0;

void setup() {
  for (int pin = 3; pin <= 5; pin++) pinMode(pin, INPUT_PULLUP);
  pinMode(ROJO, OUTPUT);
  pinMode(VERDE, OUTPUT);
}

int leerBoton() {                       // devuelve el pin o 0
  for (int pin = 3; pin <= 5; pin++) {
    if (digitalRead(pin) == LOW) {
      delay(30);                        // rebote al presionar
      while (digitalRead(pin) == LOW) { }
      delay(30);                        // rebote al soltar
      return pin;
    }
  }
  return 0;
}

void avisar(int led, int tono) {
  digitalWrite(led, HIGH);
  tone(BUZZER, tono);
  delay(1500);
  noTone(BUZZER);
  digitalWrite(led, LOW);
}

void loop() {
  int boton = leerBoton();
  if (boton == 0) return;               // nadie presionó
  if (boton == clave[aciertos]) {
    aciertos++;
    if (aciertos == 3) { avisar(VERDE, 1500); aciertos = 0; }
  } else {
    avisar(ROJO, 300);                  // alarma
    aciertos = 0;
  }
}
```

| Prueba | Resultado esperado | ¿Cumple? |
|---|---|---|
| 3, 5, 4 | Verde |  |
| 3, 4 | Rojo y alarma al pulsar 4 |  |
| Mantener un botón | Cuenta una sola vez |  |

**Buzzer activo:** agregue `pinMode(BUZZER, OUTPUT);`, cambie *tone* por `digitalWrite(BUZZER, HIGH);` y *noTone* por `digitalWrite(BUZZER, LOW);`.

# Paso 9 · Bitácora y cierre   11:40 · 20 min

1. Cada equipo demuestra su proyecto en 2 minutos.
2. Completan la tabla y las preguntas.
3. Cierre con la pregunta de la clase 4: ¿cómo se enciende una luz sola cuando oscurece?

## Hoja de bitácora

Equipo: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_   Integrantes: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

| Si pasa esto... | ...mi sistema hace esto |
|---|---|
|  |  |
|  |  |
|  |  |
|  |  |

**¿Por qué el botón suelto lee HIGH?**

_______________________________________________

_______________________________________________

**¿Qué error tuvimos y cómo lo resolvimos?**

_______________________________________________

_______________________________________________

**¿Qué mejoraríamos?**

_______________________________________________

_______________________________________________

## Si algo falló

| Síntoma | Revisar |
|---|---|
| Siempre lee presionado | Patas del botón: usar la diagonal |
| Lee valores al azar | Falta *INPUT\_PULLUP* o GND |
| El buzzer suena raro o no suena | Tipo de buzzer, polaridad y pin 6 |

## Valoración del docente

| Nivel | Qué se observa |
|---|---|
| Explorador | Logra con ayuda |
| Constructor | Logra siguiendo la guía |
| Creador | Adapta y mejora |
| Innovador | Propone y enseña a otros |

---
*Ruta A · Clase 3 · Material docente*
