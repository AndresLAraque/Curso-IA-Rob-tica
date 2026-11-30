# Clase 5 · Estación ambiental y sonido

Ruta A · Robótica y Sistemas Físicos · COMFABOY Duitama

Miércoles 9 de diciembre de 2026 · 8:00 a. m. a 12:00 m. · Instructor: Andrés Leonardo Araque Mojica

> Pregunta reto: ¿está cómodo el salón? ¿Podemos encender una luz aplaudiendo?

**Objetivo:** usar una librería, interpretar datos y manejar un estado.

**Evidencia:** gráfica y conclusión escrita.

## Agenda

| Hora | Bloque | Min | Páginas |
|---|---|---|---|
| 8:00 | Reto de apertura y repaso | 15 | 2 |
| 8:15 | Sensores DHT11 y de sonido; estados | 35 | 3 y 4 |
| 8:50 | Práctica guiada: montajes y programas | 55 | 5 a 7 |
| 9:45 | Descanso | 15 | — |
| 10:00 | Reto en equipo: estación ambiental | 70 | 8 |
| 11:10 | Solución, pruebas y mejoras | 30 | 9 |
| 11:40 | Bitácora, demostración y reflexión | 20 | 10 |

## Antes de la clase

- [ ] Instalar en cada computador la librería **DHT sensor library** de Adafruit, con sus dependencias.
- [ ] Probar un DHT11 y un sensor de sonido de cada tipo que traigan los kits.
- [ ] Alistar por equipo: Arduino, cable USB, protoboard, DHT11, sensor de sonido, 2 LED, 2 resistencias de 220 Ω y cables.
- [ ] Escoger los puntos de medición: ventana, puerta, centro del salón y otros seguros.

> **Atención:** la instalación de la librería necesita internet. No la deje para el momento de la clase.

# Paso 1 · Repaso y reto de apertura   8:00 · 15 min

## Repaso de la clase 4

| Pregunta | Respuesta esperada |
|---|---|
| ¿Entre qué valores lee *analogRead*? | 0 y 1023 |
| ¿Qué hace *map()*? | Cambia un número de escala |
| ¿Para qué usamos dos umbrales? | Para evitar el parpadeo |
| ¿Qué pines permiten PWM? | 3, 5, 6, 9, 10 y 11 |

## El reto

1. Pregunte: «¿está cómodo el salón?». Pida votos: frío, agradable o caliente.
2. Anote los votos: las opiniones cambian; hoy buscaremos datos.
3. Cada equipo escribe una hipótesis: ¿en qué punto del salón habrá más temperatura y por qué?
4. Aplauda y pregunte: «¿cómo podría Arduino notar este aplauso?».

![Figura](imagenes/Clase_05/figura_01.png)

> **Para decir en clase:** «Sentir frío es una opinión. Medir es obtener un dato que otros pueden comprobar».

# Paso 2 · Temperatura y humedad   8:15 · 20 min

![Figura](imagenes/Clase_05/figura_02.png)

**Humedad relativa:** cuánta agua tiene el aire comparada con la máxima que podría contener a esa temperatura.

> **Para decir en clase:** «El aire es como una esponja: el porcentaje indica qué tan llena está».

## ¿Qué es una librería?

Es código ya escrito que podemos reutilizar. Esta librería se encarga de conversar con el sensor.

1. Arduino IDE → **Herramientas → Administrar bibliotecas**.
2. Buscar **DHT sensor library**, de Adafruit.
3. Pulsar **Instalar** y aceptar la instalación de las dependencias.

| Instrucción | Qué hace |
|---|---|
| `#include <DHT.h>` | Usa la librería |
| `DHT dht(2, DHT11);` | Sensor DHT11 en el pin 2 |
| `dht.begin();` | Prepara el sensor |
| `dht.readTemperature()` | Entrega grados Celsius |
| `dht.readHumidity()` | Entrega humedad relativa |
| `isnan(t)` | Pregunta si la lectura falló |

# Paso 3 · Sonido y estados   8:35 · 15 min

## El sensor de sonido

Su salida digital **DO** cambia cuando el sonido supera un límite que se ajusta con el tornillo del módulo. Detecta intensidad: **no reconoce palabras**.

![Figura](imagenes/Clase_05/figura_03.png)

## Recordar un estado

Un aplauso es un instante. Para que la luz siga encendida, el programa debe **recordar** cómo está.

![Figura](imagenes/Clase_05/figura_04.png)

```cpp
bool encendida = false;       // solo puede ser true o false
encendida = !encendida;       // ! cambia al valor contrario
```

## Juego «interruptor humano»

1. Un estudiante es la lámpara: de pie es encendida; sentado es apagada.
2. Con cada aplauso cambia de estado.
3. Pregunte: «después de 5 aplausos, ¿cómo queda si empezó sentado?». *(Encendida.)*

# Paso 4 · Montaje del DHT11   8:50 · 15 min

**Arme todo con el USB desconectado.** El orden de las patas cambia entre módulos: guíese por las marcas impresas.

![Figura](imagenes/Clase_05/figura_05.png)

| N.º | Conectar | Desde | Hasta |
|---|---|---|---|
| 1 | Módulo DHT11 (S, VCC, GND) | c2, c3, c4 | — |
| 2 | Cable de señal | Pin 2 | a2 (S) |
| 3 | Alimentación | 5V | a3 (VCC) |
| 4 | Puente del sensor | a4 (GND) | riel − |
| 5 | Resistencia de 220 Ω | d8 | d11 |
| 6 | LED de alerta: larga / corta | c11 | c12 |
| 7 | Cable del LED | Pin 8 | a8 |
| 8 | Puente del LED | a12 | riel − |
| 9 | Cable de tierra | GND | riel − |

**Sensor suelto de 4 patas** (de frente, de izquierda a derecha): 1 a 5V, 2 a pin 2, 3 sin conectar y 4 a GND. Añada una resistencia de **10 kΩ** entre las patas 1 y 2.

> **Atención:** conectar VCC y GND al revés puede dañar el sensor. El verificador revisa antes de conectar el USB.

# Paso 5 · Programa de la estación   9:05 · 20 min

```cpp
#include <DHT.h>
DHT dht(2, DHT11);

void setup() {
  Serial.begin(9600);
  dht.begin();
  pinMode(8, OUTPUT);              // alerta de calor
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
  delay(2000);                     // el DHT11 es lento
}
```

`t > 22 ? HIGH : LOW` significa: si la temperatura es mayor que 22, HIGH; si no, LOW.

## Experimentos

| Acción | Predicción | Resultado |
|---|---|---|
| Cambiar el límite a un grado más que la lectura actual |  |  |
| Calentar el sensor con las manos sin tocar los contactos |  |  |
| Soplar suavemente cerca del sensor |  |  |

**Pregunta:** ¿22 grados es calor en Duitama? El grupo propone y justifica su propio límite.

# Paso 6 · Interruptor por aplauso   9:25 · 20 min

Desconecte el USB, retire el DHT11 y ponga el módulo de sonido. Use la salida **DO**.

![Figura](imagenes/Clase_05/figura_06.png)

**Conexiones:** DO a pin 5, VCC a 5V y GND al riel −. El LED sigue en el pin 8. Si el módulo tiene salida AO, queda libre.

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

**Ajuste:** en silencio, gire el tornillo hasta el punto en que el indicador de salida del módulo cambie; devuélvalo un poco. Pruebe con un aplauso.

# Paso 7 · Reto: estación que mide y obedece   10:00 · 70 min

Cada equipo ocupa un punto del salón y registra datos cada 10 minutos. Entre lecturas, une los dos programas para que la estación **mida y responda a aplausos al mismo tiempo**.

## Registro de datos

Punto de medición: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_   Hipótesis: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

| Hora | Temperatura (°C) | Humedad (%) | Observación |
|---|---|---|---|
| 10:00 |  |  |  |
| 10:10 |  |  |  |
| 10:20 |  |  |  |
| 10:30 |  |  |  |
| 10:40 |  |  |  |
| 10:50 |  |  |  |
| 11:00 |  |  |  |

## Pistas para unir los programas

1. Montar ambos sensores: DHT11 en pin 2, sonido en pin 5, LED de alerta en 8 y un segundo LED con 220 Ω en el pin 10.
2. El problema: `delay(2000)` deja a Arduino sin escuchar.
3. Usar `millis()`, el reloj interno, para leer el sensor solo cuando pasen 2 segundos.

## Cómo se verá la gráfica

![Figura](imagenes/Clase_05/figura_07.png)

> **Atención:** anote solo lo que midió. Si olvidó una lectura, deje la casilla vacía.

# Paso 8 · Solución, pruebas y mejoras   11:10 · 30 min

## Solución sugerida (solo docente)

```cpp
#include <DHT.h>
DHT dht(2, DHT11);
const int SONIDO = 5, ALERTA = 8, LUZ = 10;
const int ACTIVO = HIGH;                 // o LOW, según el módulo
const float LIMITE = 22.0;
bool encendida = false;
unsigned long ultimaLectura = 0, ultimoAplauso = 0;

void setup() {
  Serial.begin(9600);
  dht.begin();
  pinMode(SONIDO, INPUT);
  pinMode(ALERTA, OUTPUT);
  pinMode(LUZ, OUTPUT);
}

void loop() {
  if (digitalRead(SONIDO) == ACTIVO && millis() - ultimoAplauso > 600) {
    encendida = !encendida;
    digitalWrite(LUZ, encendida);
    ultimoAplauso = millis();
  }
  if (millis() - ultimaLectura >= 2000) {
    ultimaLectura = millis();
    float t = dht.readTemperature();
    float h = dht.readHumidity();
    if (isnan(t) || isnan(h)) {
      Serial.println("Revisar sensor");
    } else {
      Serial.print("T: "); Serial.print(t);
      Serial.print(" C  H: "); Serial.println(h);
      digitalWrite(ALERTA, t > LIMITE);
    }
  }
}
```

Mientras se lee el DHT11, un aplauso muy corto puede pasar inadvertido. Es una buena limitación para discutir.

| Síntoma | Revisar |
|---|---|
| «Revisar sensor» | Marcas del módulo, pin 2 y cables |
| Error al compilar *DHT.h* | Instalar la librería y sus dependencias |
| La luz cambia sola sin parar | Cambiar *activo* a LOW o ajustar el tornillo |
| No oye los aplausos | Tornillo, salida DO y pin 5 |

# Paso 9 · Bitácora y cierre   11:40 · 20 min

1. Cada equipo dicta sus datos y los demás comparan los puntos.
2. Grafican temperatura o humedad y escriben su conclusión.
3. Guarde las tablas: la Ruta B puede usar estos datos.
4. Cierre con la pregunta de la clase 6: ¿cómo sabe una tienda cuántas personas entran?

Equipo: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_   Punto de medición: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

## Mi gráfica (escribe los valores del eje)

![Figura](imagenes/Clase_05/figura_08.png)

**Mi conclusión: ¿se cumplió la hipótesis? ¿Qué datos lo muestran?**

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
*Ruta A · Clase 5 · Material docente*
