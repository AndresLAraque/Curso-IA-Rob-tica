# Clase 9 · Diseño y construcción del proyecto

Ruta A · Robótica y Sistemas Físicos · COMFABOY Duitama

Miércoles 16 de diciembre de 2026 · 8:00 a. m. a 12:00 m. · Instructor: Andrés Leonardo Araque Mojica

> Pregunta reto: ¿qué problema de tu casa o barrio puedes resolver?

**Objetivo:** diseñar y construir la versión 1.

**Evidencia:** ficha de proyecto y prototipo versión 1.

**Condición de todo proyecto:** usar **solo el kit**, con al menos **2 sensores, 2 salidas y 1 decisión**.

## Agenda

| Hora | Bloque | Min | Páginas |
|---|---|---|---|
| 8:00 | Reto de apertura y repaso | 15 | 2 |
| 8:15 | Lluvia de ideas, usuario, problema y opciones | 35 | 3 y 4 |
| 8:50 | Boceto, pines, diagrama de flujo y aprobación | 55 | 5 a 7 |
| 9:45 | Descanso | 15 | — |
| 10:00 | Montaje por partes y carcasa | 70 | 8 |
| 11:10 | Pruebas, errores y mejoras | 30 | 9 |
| 11:40 | Ficha, bitácora, demostración y reflexión | 20 | 10 y 11 |

## Materiales

- [ ] **Por equipo:** kit completo, computador y los programas de las clases anteriores.
- [ ] Cartón, cajas o botellas recicladas, cinta, silicona fría y tijeras de punta roma.
- [ ] Para guardián de plantas: vasos con tierra seca y húmeda.
- [ ] Una copia de la ficha de proyecto (página 10) por equipo.

> **Atención:** el material de préstamo no hace parte de la condición del proyecto. Ningún equipo debe depender de él.

# Paso 1 · Repaso y reto de apertura   8:00 · 15 min

## Repaso del curso

| Pregunta | Respuesta esperada |
|---|---|
| ¿Cuáles son las tres partes de un sistema robótico? | Sensor, controlador y actuador |
| ¿Qué sensores del kit hemos usado? | Botón, LDR, DHT11, sonido, infrarrojo y suelo |
| ¿Por qué calibramos? | Los valores cambian según el sensor y el lugar |
| ¿Qué hace que un programa no se «duerma»? | Usar millis() en lugar de delay largos |

## El reto

1. Pregunte: «¿qué problema de tu casa o barrio puedes resolver?».
2. Retomen la última pregunta de la bitácora de la clase 8.
3. Cada estudiante cuenta un problema en una frase, sin proponer todavía la solución.
4. Escriba los problemas en el tablero y agrupe los parecidos.

> **Para decir en clase:** «Primero nos enamoramos del problema, no de la solución. Una buena idea ayuda a alguien en particular».

# Paso 2 · Lluvia de ideas y problema   8:15 · 20 min

![Figura](imagenes/Clase_09/figura_01.png)

## Reglas de la lluvia de ideas (10 min)

1. Muchas ideas, una por tarjeta.
2. No se critica ninguna idea todavía.
3. Se puede construir sobre la idea de otra persona.
4. Al final, cada estudiante vota por dos.

## Definir usuario y problema (10 min)

Completen la frase:

> **«\_\_\_\_\_\_\_\_\_\_ necesita \_\_\_\_\_\_\_\_\_\_ porque \_\_\_\_\_\_\_\_\_\_».**

Ejemplo: «Mi abuela necesita saber cuándo regar sus plantas porque a veces lo olvida».

## ¿Es un buen reto? Revisen

- [ ] Podemos nombrar a la persona o grupo que lo vive.
- [ ] Un sensor del kit puede detectar algo relacionado.
- [ ] El sistema puede avisar con luz, sonido o número.
- [ ] Se puede construir una versión sencilla en esta clase.

> **Atención:** ningún proyecto reemplaza un sistema de seguridad certificado ni controla cargas conectadas a 110 V. Nada de fuego ni gas.

# Paso 3 · Elegir un proyecto   8:35 · 15 min

![Figura](imagenes/Clase_09/figura_02.png)

| Opción | Ejemplo de regla (decisión) | Clases de apoyo |
|---|---|---|
| Comedero inteligente | Si la tolva está vacía, encender rojo; si llega la mascota, avisar | 4, 6 y 8 |
| Guardián de plantas | Si la tierra está seca y hay luz, pedir agua | 4, 5 y 7 |
| Casa segura | Si el sistema está armado y hay presencia o ruido, sonar y contar el evento | 3, 5 y 6 |
| Cruce peatonal accesible | Si se pide paso, cambiar luces; con poca luz, dar más tiempo | 2, 3, 4 y 6 |

Un equipo puede proponer otra idea si cumple **2 sensores, 2 salidas y 1 decisión** con el kit y el docente la aprueba.

**Alcance:** escriban en la ficha **lo mínimo** que debe funcionar hoy y **una mejora** para después.

# Paso 4 · Boceto y tabla de pines   8:50 · 20 min

Use estas tablas como punto de partida: los pines de cada opción **no se repiten** dentro del mismo proyecto.

## Comedero inteligente

| IR | LDR | Buzzer | LED rojo | LED verde | Botón |
|---|---|---|---|---|---|
| 4 | A0 | 5 | 8 | 10 | 2 |

## Guardián de plantas

| Suelo VCC | Suelo AO | DHT11 | LDR | Buzzer | LED rojo | LED verde |
|---|---|---|---|---|---|---|
| 7 | A2 | 2 | A0 | 5 | 8 | 10 |

## Casa segura

| Botón armar | Sonido DO | IR | Buzzer | Display a–g | LED rojo |
|---|---|---|---|---|---|
| 2 | 3 | 4 | 5 | 6 a 12 | A1 |

## Cruce peatonal accesible

| Botón | IR | LDR | Buzzer | Display a–g | Rojo / amarillo / verde |
|---|---|---|---|---|---|
| 2 | 4 | A0 | 5 | 6 a 12 | A1 / A2 / A3 |

Los pines A1 a A3 funcionan como salidas digitales con `pinMode` y `digitalWrite`. Cada LED y cada segmento lleva **220 Ω**; la LDR suelta, **10 kΩ** a GND.

## Boceto: dónde va cada pieza

> *(Espacio para dibujar)*

# Paso 5 · Diagrama de flujo y aprobación   9:10 · 15 min

Este es el esquema general. Cada equipo reemplaza los textos por sus sensores y su regla.

![Figura](imagenes/Clase_09/figura_03.png)

## Lista de aprobación del instructor

| Revisión | ¿Cumple? |
|---|---|
| La frase de usuario y problema está completa |  |
| Hay al menos 2 sensores del kit |  |
| Hay al menos 2 salidas |  |
| La decisión se puede decir como «si... entonces...» |  |
| La tabla de pines no tiene repetidos |  |
| Cada LED y segmento tiene resistencia |  |
| Nadie conecta motores, relés sueltos ni 110 V |  |

**Firma del instructor:** \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_   Sin aprobación no se inicia el montaje completo.

# Paso 6 · Probar por partes y plantilla de código   9:25 · 20 min

## Prueba rápida de un sensor

```cpp
const int PIN = A0;              // cambiar por el pin del sensor

void setup() {
  Serial.begin(9600);
  pinMode(PIN, INPUT);
}

void loop() {
  Serial.println(analogRead(PIN));   // sensor digital: digitalRead(PIN)
  delay(500);
}
```

## Plantilla del proyecto: percibir, decidir, actuar

```cpp
const int SENSOR1 = A0, SENSOR2 = 4, LED = 8, BUZZER = 5;
int dato1 = 0;
bool dato2 = false, alerta = false;
unsigned long ultimoReporte = 0;

void setup() {
  pinMode(SENSOR2, INPUT);
  pinMode(LED, OUTPUT);
  pinMode(BUZZER, OUTPUT);
  Serial.begin(9600);
}

void leer()    { dato1 = analogRead(SENSOR1);
                 dato2 = (digitalRead(SENSOR2) == LOW); }
void decidir() { alerta = (dato1 < 400) && dato2; }     // su regla
void actuar()  { digitalWrite(LED, alerta);
                 if (alerta) tone(BUZZER, 1000, 50); }

void reportar() {
  if (millis() - ultimoReporte >= 2000) {
    ultimoReporte = millis();
    Serial.print(dato1); Serial.print("  "); Serial.println(alerta);
  }
}

void loop() { leer(); decidir(); actuar(); reportar(); delay(50); }
```

Es un ejemplo: cada equipo cambia pines, límite y regla. DHT11 y display necesitan además el código de las clases 5 y 6. Con buzzer activo, usar `digitalWrite`.

# Paso 7 · Construir la versión 1   10:00 · 70 min

![Figura](imagenes/Clase_09/figura_04.png)

| Hora | Meta del equipo | Punto de control del docente |
|---|---|---|
| 10:00 | Probar sensores por separado | Muestran lecturas |
| 10:20 | Probar salidas por separado | Encienden cada salida |
| 10:35 | Unir y programar la regla | Explican su «si... entonces» |
| 10:55 | Montar la carcasa | Cables firmes y placa accesible |
| 11:10 | Versión 1 terminada | Pasan a pruebas |

## Roles rotativos

| Diseñador | Constructor | Programador | Verificador | Presentador |
|---|---|---|---|---|
| Boceto y carcasa | Montaje | Código | Pruebas y seguridad | Explicación |

En equipos pequeños cada estudiante asume dos roles.

## Preguntas para acompañar sin resolver

1. ¿Qué esperaban que pasara y qué pasó?
2. ¿Qué parte ya probaron que funciona?
3. ¿Qué muestra el monitor serie?
4. ¿Qué cambio pequeño van a probar primero?

> **Atención:** desconectar el USB antes de cambiar cables. Silicona y cinta nunca sobre contactos ni sobre la placa.

# Paso 8 · Pruebas, errores y mejoras   11:10 · 30 min

## Plan de pruebas

| Situación | Resultado esperado | Resultado obtenido | ¿Cumple? |
|---|---|---|---|
|  |  |  |  |
|  |  |  |  |
|  |  |  |  |
|  |  |  |  |
|  |  |  |  |

## Orden para buscar fallas

**Alimentación → cables → pines → sensor → código.** Cambiar una sola cosa a la vez.

| Síntoma | Revisar |
|---|---|
| No carga el programa | Placa, puerto y cable USB |
| La placa se reinicia | Desconectar: cortocircuito o carga excesiva |
| Un sensor lee siempre igual | VCC, GND, pin y calibración |
| Funciona solo, pero falla al unir | Pines repetidos, delay largos o nombres de variables |
| Se comporta distinto con la carcasa | Luz, distancia y cables movidos |

## Antes de guardar

- [ ] El código está guardado con el nombre del equipo.
- [ ] Hay una foto del montaje.
- [ ] Anotamos qué falta para la próxima clase.

# Paso 9 · Ficha de proyecto   11:40 · 10 min

Equipo: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_   Integrantes: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

Nombre del proyecto: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

**«\_\_\_\_\_\_ necesita \_\_\_\_\_\_ porque \_\_\_\_\_\_».**

_______________________________________________

| Parte | ¿Cuál? | Pin |
|---|---|---|
| Sensor 1 |  |  |
| Sensor 2 |  |  |
| Sensor 3 (opcional) |  |  |
| Salida 1 |  |  |
| Salida 2 |  |  |
| Salida 3 (opcional) |  |  |

**Decisión: si... entonces...**

_______________________________________________

_______________________________________________

**Lo mínimo que debe funcionar:**

_______________________________________________

_______________________________________________

**Una mejora para después:**

_______________________________________________

_______________________________________________

## Dibujo del circuito o del prototipo

> *(Espacio para dibujar)*

# Paso 10 · Bitácora y cierre   11:50 · 10 min

1. Cada equipo muestra su versión 1 en 1 minuto: qué funciona y qué falta.
2. Otro equipo hace una felicitación y una sugerencia.
3. Recoja fichas, revise los kits y confirme que los USB queden desconectados.
4. Anuncie la feria de la clase 10: sustentación y demostración de 5 minutos.

## Hoja de bitácora

**¿Qué parte de nuestro prototipo ya funciona?**

_______________________________________________

_______________________________________________

**¿Qué error tuvimos y cómo lo resolvimos?**

_______________________________________________

_______________________________________________

**¿Qué sugerencia recibimos?**

_______________________________________________

_______________________________________________

**¿Qué haremos primero en la próxima clase?**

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
*Ruta A · Clase 9 · Material docente*
