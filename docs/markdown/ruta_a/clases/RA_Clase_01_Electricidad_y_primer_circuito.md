# Clase 1 · Electricidad y primer circuito

Ruta A · Robótica y Sistemas Físicos · COMFABOY Duitama  
Martes 1 de diciembre de 2026 · 8:00 a. m. a 12:00 m. · Instructor: Andrés Leonardo Araque Mojica

> Pregunta reto: ¿qué necesita una máquina para sentir, pensar y actuar?

**Objetivo:** armar un circuito seguro con LED y cargar el primer programa.  
**Evidencia:** circuito funcionando y dibujo del circuito en la bitácora.

## Agenda

| Hora | Bloque | Min | Páginas |
|---|---|---|---|
| 8:00 | Bienvenida, reto y normas de seguridad | 15 | 2 |
| 8:15 | Conceptos y demostración | 35 | 3 y 4 |
| 8:50 | Práctica guiada: protoboard, resistencias y LED | 55 | 5 y 6 |
| 9:45 | Descanso | 15 | — |
| 10:00 | Multímetro, Arduino IDE, Blink y reto SOS | 70 | 7 a 9 |
| 11:10 | Pruebas, errores y mejoras | 30 | 9 |
| 11:40 | Bitácora, demostración y reflexión | 20 | 10 |

## Antes de la clase

- [ ] Contar y probar un kit por cada equipo de 2 o 3 estudiantes.
- [ ] Instalar Arduino IDE en cada computador y cargar Blink en una placa real.
- [ ] Comprobar el cable USB y, en placas compatibles, el controlador CH340.
- [ ] Revisar el multímetro y su batería.
- [ ] Imprimir las normas de seguridad para firma y tener las bitácoras.

# Paso 1 · Bienvenida y seguridad   8:00 · 15 min

1. Presente el curso y escriba la pregunta reto en el tablero.
2. Pida 3 respuestas rápidas y déjelas visibles para retomarlas al final.
3. Forme equipos de 2 o 3 y asigne roles (constructor, programador, verificador).
4. Lea las normas, pida un ejemplo de cada riesgo y recoja las firmas.

## Normas de seguridad

- **1**   Desconectar el USB antes de cambiar cables.
- **2**   Nunca unir 5V con GND.
- **3**   Todo LED lleva resistencia.
- **4**   Si algo se calienta o huele raro: desconectar y avisar.
- **5**   No conectar motores, ventiladores ni bobinas de relé suelto directamente a un pin.
- **6**   Jamás conectar relés a la red de 110 V.
- **7**   El agua se mantiene lejos de la placa y del computador.
- **8**   Las pruebas con llama o gas las hace solo el instructor, o se omiten.

Nombre: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_   Firma: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

# Paso 2 · Sentir, pensar y actuar   8:15 · 15 min

![Figura](imagenes/Clase_01/figura_01.png)

## Juego «robot humano» (10 min)

1. Elija tres estudiantes: **sensor**, **cerebro** y **actuador**.
2. El sensor mira y dice solo lo que percibe: «hay una mano levantada».
3. El cerebro aplica la regla: «si hay una mano levantada, ordenar aplaudir».
4. El actuador ejecuta la orden. Cambien los roles y la regla.

> **Para decir en clase:** «Un robot no adivina: percibe un dato, decide con una regla y actúa».

## La placa que será el cerebro

![Figura](imagenes/Clase_01/figura_02.png)

# Paso 3 · Electricidad sin enredos   8:30 · 20 min

## La analogía del agua

![Figura](imagenes/Clase_01/figura_03.png)

> **Para decir en clase:** «Con más presión pasa más agua. Con un tubo más estrecho pasa menos».

## Ley de Ohm

![Figura](imagenes/Clase_01/figura_04.png)

## Pregunte al grupo

1. Si subo la resistencia, ¿qué pasa con la corriente? *(Disminuye; el LED brilla menos.)*
2. ¿Qué pasa con un LED sin resistencia? *(Pasa demasiada corriente y puede dañarse.)*
3. ¿Por qué el circuito debe cerrarse en GND? *(Sin camino de regreso no circula corriente.)*

**Demostración:** muestre el circuito de la página 6 armado y cambie 220 Ω por 1 kΩ (con el USB desconectado). Que comparen el brillo.

# Paso 4 · Protoboard y resistencias   8:50 · 25 min

## Cómo está unida la protoboard

![Figura](imagenes/Clase_01/figura_05.png)

> **Atención:** en algunas protoboards los rieles laterales están partidos a la mitad. Compruébelo con el modo de continuidad.

## Código de colores

![Figura](imagenes/Clase_01/figura_06.png)

**Lectura:** primera cifra · segunda cifra · número de ceros · tolerancia (dorado = 5 %). Ejemplo: rojo (2), rojo (2), café (un cero) = 220 Ω.

**Actividad:** cada equipo separa sus resistencias en 220 Ω, 1 kΩ y 10 kΩ. Si tienen 5 bandas, se leen tres cifras; 220 Ω es rojo, rojo, negro, negro, café.

# Paso 5 · Encender el LED sin programa   9:15 · 30 min

Aquí Arduino solo entrega energía. **Arme todo con el USB desconectado.**

![Figura](imagenes/Clase_01/figura_07.png)

| N.º | Conectar | Desde | Hasta |
|---|---|---|---|
| 1 | Resistencia de 220 Ω | d5 | d10 |
| 2 | LED, pata larga (+) | c10 | — |
| 3 | LED, pata corta (−) | c11 | — |
| 4 | Cable rojo | 5V de Arduino | e5 |
| 5 | Cable negro | a11 | GND de Arduino |

## Secuencia «yo hago, hacemos, haces»

1. **Yo hago:** arme el circuito explicando cada conexión.
2. **Hacemos:** los equipos repiten paso a paso al mismo ritmo.
3. **Haces:** desarman y vuelven a armar sin mirar al docente.
4. El verificador revisa polaridad y filas; luego se conecta el USB.

> **Para decir en clase:** «La corriente sale de 5V, pasa por la resistencia, cruza el LED y regresa por GND».

# Paso 6 · Estación de multímetro   10:00 · rotación de 8 min

Mientras un equipo mide con el docente, los demás avanzan con el paso 7.

![Figura](imagenes/Clase_01/figura_08.png)

> **Atención:** no medir corriente en esta clase. Resistencia y continuidad se miden siempre sin energía.

## Registro para la bitácora

| Medición | Valor esperado | Valor medido |
|---|---|---|
| Voltaje entre 5V y GND | ≈ 5 V |  |
| Resistencia de 220 Ω | 209 a 231 Ω |  |
| Resistencia de 1 kΩ | 950 a 1050 Ω |  |
| Dos puntos de la misma columna (a–e) | Pita |  |
| Puntos a lado y lado del canal | No pita |  |

## Preparar Arduino IDE

![Figura](imagenes/Clase_01/figura_09.png)

1. Conectar el cable USB.
2. Herramientas → Placa → Arduino AVR Boards → **Arduino Uno**.
3. Herramientas → Puerto → elegir el puerto que aparece al conectar la placa.

# Paso 7 · Primer programa: Blink   10:15 · 30 min

Desconecte el USB y **mueva solo el cable rojo: de 5V al pin 8**.

![Figura](imagenes/Clase_01/figura_10.png)

```cpp
const int LED = 8;

void setup() {              // se ejecuta una sola vez
  pinMode(LED, OUTPUT);     // el pin 8 es una salida
}

void loop() {               // se repite siempre
  digitalWrite(LED, HIGH);  // encender
  delay(500);               // esperar 500 milisegundos
  digitalWrite(LED, LOW);   // apagar
  delay(500);
}
```

![Figura](imagenes/Clase_01/figura_11.png)

**Experimentos:** cambiar 500 por 100 y por 2000. Antes de subir el programa, cada equipo escribe qué cree que pasará.

# Paso 8 · Reto SOS y solución de errores   10:45 a 11:40

**Reto:** enviar la señal SOS. Entregue primero solo la gráfica y deje que cada equipo proponga el código.

![Figura](imagenes/Clase_01/figura_12.png)

## Solución sugerida (solo docente)

```cpp
const int LED = 8;

void setup() { pinMode(LED, OUTPUT); }

void destellos(int duracion) {
  for (int i = 0; i < 3; i++) {
    digitalWrite(LED, HIGH);  delay(duracion);
    digitalWrite(LED, LOW);   delay(200);
  }
  delay(400);               // pausa entre letras (200 + 400)
}

void loop() {
  destellos(200);           // S
  destellos(600);           // O
  destellos(200);           // S
  delay(800);               // pausa entre mensajes
}
```

**Extra:** añadir un segundo LED con su resistencia en el pin 9 y hacer que se alternen.

## Si algo falla (11:10)

| Síntoma | Revisar |
|---|---|
| No carga el programa | Placa, puerto, cable de datos, controlador CH340 |
| El LED no enciende | Polaridad, columna de la protoboard, número de pin |
| Error en rojo al verificar | Punto y coma, llaves, mayúsculas (*digitalWrite*) |
| La placa se reinicia o se calienta | Desconectar y buscar un cortocircuito |

# Paso 9 · Bitácora y cierre   11:40 · 20 min

1. Cada equipo demuestra su circuito en 1 minuto.
2. Completan la bitácora.
3. Retomen la pregunta reto y comparen con las respuestas del inicio.
4. Revisen que cada kit quede completo y los USB desconectados.

## Hoja de bitácora

Equipo: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_   Integrantes: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

**Dibuja tu circuito:**

> *(Espacio para dibujar)*

**¿Qué parte siente, cuál piensa y cuál actúa en un robot?**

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
*Ruta A · Clase 1 · Material docente*
