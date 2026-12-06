# Clase 8 · Comedero inteligente

Ruta A · Robótica y Sistemas Físicos · COMFABOY Duitama

Martes 15 de diciembre de 2026 · 8:00 a. m. a 12:00 m. · Instructor: Andrés Leonardo Araque Mojica

> Pregunta reto: ¿cómo cuidamos a una mascota cuando no estamos en casa?

**Objetivo:** integrar varios sensores sin bloquear el programa.

**Evidencia:** maqueta, código comentado y tabla de pruebas (lleno, vacío, con y sin mascota).

**Alcance:** es un **monitor**: detecta, vigila el nivel y avisa. No sirve el alimento.

## Agenda

| Hora | Bloque | Min | Páginas |
|---|---|---|---|
| 8:00 | Reto de apertura y repaso | 15 | 2 |
| 8:15 | Estados, millis y nivel de la tolva | 35 | 3 y 4 |
| 8:50 | Práctica guiada: montaje, calibración y programa | 55 | 5 a 7 |
| 9:45 | Descanso | 15 | — |
| 10:00 | Reto en equipo: maqueta y mejoras | 70 | 8 y 9 |
| 11:10 | Solución, pruebas y mejoras | 30 | 10 |
| 11:40 | Bitácora, demostración y reflexión | 20 | 11 |

## Materiales

- [ ] **Por equipo:** Arduino, USB, protoboard, sensor infrarrojo, LDR, 10 kΩ, buzzer, LED rojo y verde, 2 resistencias de 220 Ω, pulsador y cables.
- [ ] **Maqueta:** cartón o caja opaca con tapa, botella reciclada, cinta, silicona fría y tijeras de punta roma.
- [ ] **Alimento simulado:** material seco, como cuentas o semillas.
- [ ] **Opcional (docente):** HC-SR04, LCD, módulo de relés y motorreductor.

> **Atención:** no usar agua ni comida húmeda. Las piezas pequeñas se manejan con cuidado y no se llevan a la boca.

# Paso 1 · Repaso y reto de apertura   8:00 · 15 min

## Repaso de las clases 4, 6 y 7

| Pregunta | Respuesta esperada |
|---|---|
| ¿Qué hace la LDR conectada así cuando recibe más luz? | La lectura en A0 sube |
| ¿Qué lee el sensor infrarrojo cuando hay un objeto? | Normalmente LOW |
| ¿Por qué contamos el cambio de estado? | Para contar una sola vez |
| ¿Para qué calibramos un sensor? | Para escoger límites con datos reales |

## El reto

1. Pregunte: «¿cómo cuidamos a una mascota cuando no estamos en casa?».
2. Cada equipo escribe dos cosas que querría saber a distancia.
3. Clasifique las ideas en **percibir, decidir y actuar**.
4. Presente el comedero y aclare qué hará y qué no hará.

![Figura](imagenes/Clase_08/figura_01.png)

> **Para decir en clase:** «Un buen proyecto dice con honestidad qué problema resuelve y cuál todavía no».

# Paso 2 · Estados y tiempo   8:15 · 20 min

## Máquina de estados

Un **estado** es una situación del sistema. Los datos de los sensores hacen pasar de una situación a otra.

![Figura](imagenes/Clase_08/figura_02.png)

**Pregunta:** ¿puede haber una mascota presente y la tolva estar baja al mismo tiempo? *(Sí. Por eso el programa usa dos variables y puede encender los dos LED.)*

## millis(): mirar el reloj sin dormirse

![Figura](imagenes/Clase_08/figura_03.png)

```cpp
if (millis() - ultimoReporte >= 2000) {   // ¿ya pasaron 2 segundos?
  ultimoReporte = millis();               // anotar la hora
  // reportar
}
```

> **Para decir en clase:** «delay es dormirse hasta que suene la alarma; millis es seguir trabajando y mirar el reloj».

# Paso 3 · Medir el nivel de la tolva   8:35 · 15 min

La LDR se pega en la **pared interior**. El recipiente debe ser **opaco**, con tapa y una abertura que ilumine el interior.

![Figura](imagenes/Clase_08/figura_04.png)

## Funciones: cada parte con su tarea

| Función | Pregunta que responde | Tarea |
|---|---|---|
| `leerSensores()` | ¿Qué pasa? | Detecta mascota y nivel |
| `actuar()` | ¿Qué hago? | Enciende los LED |
| `reportar()` | ¿Qué informo? | Escribe cada 2 segundos |

## Juego «el equipo del comedero»

1. Un estudiante observa (sensores), otro actúa y otro informa cada cierto tiempo.
2. El observador no se detiene mientras el informante espera su turno.

**Limitación para discutir:** la LDR indica si la comida cubre ese punto, no cuántos gramos quedan. También le afecta la luz del lugar.

# Paso 4 · Montaje de la electrónica   8:50 · 20 min

**Con el USB desconectado.** Primero la LDR y el LED rojo, igual que en la clase 4.

![Figura](imagenes/Clase_08/figura_05.png)

**Luego agregue** las demás piezas, probando una a la vez:

![Figura](imagenes/Clase_08/figura_06.png)

| Pieza | Conexión |
|---|---|
| LDR y LED rojo | LDR c3–c5, 5V a3, A0 a5, 10 kΩ d5–d8, a8 a riel −; rojo: d11–d14, LED c14/c15, pin 8 a11, a15 a riel − |
| LED verde | 220 Ω d20–d23, LED c23/c24, pin 10 a a20, a24 a riel − |
| Sensor IR | VCC a b3, GND a riel −, OUT a pin 4 |
| Buzzer | Pata + a pin 5, pata − a riel − |
| Tierra | GND de Arduino a riel − |

# Paso 5 · Calibrar el nivel   9:10 · 15 min

```cpp
void setup() { Serial.begin(9600); }

void loop() {
  Serial.println(analogRead(A0));
  delay(500);
}
```

Con la LDR **ya instalada en la maqueta** o en un vaso opaco, tomar cinco lecturas en cada caso, siempre con la misma iluminación.

| Situación | 1 | 2 | 3 | 4 | 5 | Promedio |
|---|---|---|---|---|---|---|
| Tolva llena (LL) |  |  |  |  |  |  |
| Tolva vacía (V) |  |  |  |  |  |  |

`umbralVacio = (LL + V) / 2`      Resultado: \_\_\_\_\_\_\_\_

Ejemplo: llena = 300 y vacía = 700 dan un umbral de 500.

1. Llenar la tolva y confirmar que la lectura queda **debajo** del umbral.
2. Vaciarla y confirmar que queda **encima**.
3. Si las lecturas son casi iguales, cambiar la posición de la LDR o la abertura.

> **Atención:** si la LDR es un módulo que lee al revés, cambie la comparación en el programa: *menor que* el umbral significa vacía.

# Paso 6 · El programa completo   9:25 · 20 min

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
  if (mascota && !habiaMascota) {      // acaba de llegar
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

**Buzzer activo:** reemplace `tone(...)` por encender el pin, `delay(150)` y apagarlo.

# Paso 7 · Reto: construir la maqueta   10:00 · 70 min

![Figura](imagenes/Clase_08/figura_07.png)

| Min | Tarea | Rol que lidera |
|---|---|---|
| 10 | Boceto y tabla de pines | Diseñador |
| 30 | Construir caja, tolva y plato; fijar sensores | Constructor |
| 15 | Botón «alimento servido» que reinicie el contador | Programador |
| 15 | Probar y completar la tabla | Verificador |

## Reglas de construcción

1. La placa y el computador quedan fuera del alimento y de la tolva.
2. Los cables se fijan con cinta sin tirar de ellos.
3. Se puede desconectar y volver a cargar el programa sin desarmar la maqueta.

## Tabla de pruebas

| Tolva | Mascota | LED rojo esperado | LED verde esperado | ¿Cumple? |
|---|---|---|---|---|
| Llena | No |  |  |  |
| Llena | Sí |  |  |  |
| Vacía | No |  |  |  |
| Vacía | Sí |  |  |  |

**Pista del botón:** pin 2 con `INPUT_PULLUP`; cuando lea `LOW`, la variable `visitas` vuelve a 0.

# Paso 8 · Mejoras opcionales por rotación   dentro del reto

Solo para equipos que ya completaron la tabla de pruebas. El material es limitado y **no es requisito para aprobar**.

| Opción | Conexión | Idea |
|---|---|---|
| Nivel con HC-SR04 | TRIG pin 12, ECHO pin 11 | Más distancia hasta la comida significa menos alimento |
| Estado en LCD I2C | SDA A4, SCL A5 | Mostrar visitas y estado de la tolva |
| Dispensado con motorreductor | Relé IN en pin 7 | Solo demostración del instructor |

## Nivel con ultrasonido

```cpp
// en setup():  pinMode(12, OUTPUT);  pinMode(11, INPUT);
float distancia() {                  // en cm; -1 si no hay eco
  digitalWrite(12, LOW);   delayMicroseconds(2);
  digitalWrite(12, HIGH);  delayMicroseconds(10);
  digitalWrite(12, LOW);
  long t = pulseIn(11, HIGH, 30000);
  return t > 0 ? t * 0.0343 / 2 : -1;
}
// en leerSensores():  tolvaBaja = distancia() > 10;   // calibrar los 10 cm
```

> **Atención:** motorreductor solo como demostración: verificar voltaje y consumo, usar el módulo de relés y no conectar el motor a un pin. Si la placa se reinicia o pide más voltaje, mostrar solo el clic del relé. **Nunca 110 V.**

# Paso 9 · Solución, pruebas y mejoras   11:10 · 30 min

## Botón de reinicio (solo docente)

```cpp
const int BOTON = 2;                    // declarar arriba

// agregar en setup():
pinMode(BOTON, INPUT_PULLUP);

// agregar al inicio de leerSensores():
if (digitalRead(BOTON) == LOW) {        // se sirvió alimento
  visitas = 0;
}
```

## Mejora extra: no contar dos veces a la misma mascota

Declarar `unsigned long ultimaVisita = 0;` y reemplazar el primer `if` de las visitas por:

```cpp
if (mascota && !habiaMascota && millis() - ultimaVisita > 5000) {
  visitas++;
  ultimaVisita = millis();
  tone(BUZZER, 900, 150);
}
```

Con este ajuste no se cuentan llegadas durante los primeros 5 segundos tras encender o tras la visita anterior.

| Síntoma | Revisar |
|---|---|
| Siempre dice RECARGAR | Umbral, abertura y posición de la LDR |
| Nunca dice RECARGAR | Umbral y luz dentro de la tolva |
| Cuenta visitas sin mascota | Potenciómetro del IR y paredes cercanas |
| El verde nunca enciende | OUT en pin 4 y distancia del sensor |
| Se comporta distinto en otro lugar | La luz cambió: volver a calibrar |

# Paso 10 · Bitácora y cierre   11:40 · 20 min

1. Cada equipo demuestra su comedero: lleno, vacío, con y sin mascota.
2. Explica qué percibe, qué decide y qué hace, y una limitación.
3. Cierre con la pregunta de la clase 9: ¿qué problema de tu casa o barrio puedes resolver?

## Hoja de bitácora

Equipo: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_   Integrantes: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

| Percibe | Decide | Actúa |
|---|---|---|
|  |  |  |

**¿Qué limitación tiene nuestro comedero?**

_______________________________________________

_______________________________________________

**¿Qué error tuvimos y cómo lo resolvimos?**

_______________________________________________

_______________________________________________

**¿Qué mejoraríamos para una mascota real?**

_______________________________________________

_______________________________________________

**Un problema de mi casa o barrio que quisiera resolver:**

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
*Ruta A · Clase 8 · Material docente*
