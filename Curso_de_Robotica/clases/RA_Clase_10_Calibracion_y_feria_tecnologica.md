# Clase 10 · Calibración y feria tecnológica

Ruta A · Robótica y Sistemas Físicos · COMFABOY Duitama

Jueves 17 de diciembre de 2026 · 8:00 a. m. a 12:00 m. · Instructor: Andrés Leonardo Araque Mojica

> Pregunta reto: ¿cómo demostramos que nuestro prototipo funciona?

**Objetivo:** depurar, documentar y sustentar el prototipo.

**Evidencia:** demostración, bitácora completa y portafolio (fotos, código y esquema).

## Agenda

| Hora | Bloque | Min | Páginas |
|---|---|---|---|
| 8:00 | Lista de chequeo y plan de pruebas | 15 | 2 |
| 8:15 | Depuración y documentación | 90 | 3 a 5 |
| 9:45 | Descanso | 15 | — |
| 10:00 | Ensayo de la sustentación y coevaluación | 45 | 6 y 7 |
| 10:45 | Feria: demostración en vivo | 55 | 8 a 10 |
| 11:40 | Autoevaluación, entrega de materiales y cierre | 20 | 11 y 12 |

## Antes de la clase

- [ ] Imprimir por equipo las páginas 2 y 4 a 7; por estudiante, la página 11.
- [ ] Imprimir para el docente las páginas 9 y 10.
- [ ] Confirmar las autorizaciones de los acudientes para tomar fotografías.
- [ ] Organizar mesas, extensiones para computadores y turnos de la feria.
- [ ] Tener kits, cables USB y repuestos básicos a la mano.

> **Atención:** fotografiar solo a quienes tengan autorización. Las fotos del portafolio pueden mostrar únicamente el prototipo.

# Paso 1 · Lista de chequeo y plan de pruebas   8:00 · 15 min

Equipo: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_   Proyecto: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

## Lista de chequeo

| Revisión | Sí | No |
|---|---|---|
| El programa carga sin errores |  |  |
| Los sensores entregan lecturas en el monitor |  |  |
| Las salidas responden |  |  |
| La decisión se cumple |  |  |
| Cables firmes y sin contactos expuestos entre sí |  |  |
| Cada LED y segmento tiene resistencia |  |  |
| La placa se puede revisar sin romper la carcasa |  |  |

## Plan de pruebas

Escriban **antes de probar** lo que esperan. Incluyan al menos un caso en que **no** debe activarse.

| Situación | Resultado esperado | Intento 1 | Intento 2 | Intento 3 |
|---|---|---|---|---|
|  |  |  |  |  |
|  |  |  |  |  |
|  |  |  |  |  |
|  |  |  |  |  |

> **Para decir en clase:** «Funcionó una vez no es lo mismo que funciona. Hoy lo vamos a repetir y a anotar».

# Paso 2 · Depurar con orden   8:15 · 30 min

![Figura](imagenes/Clase_10/figura_01.png)

| Paso | Cómo comprobar | Si falla |
|---|---|---|
| Alimentación | La placa enciende; 5V y GND en los rieles correctos | Desconectar y buscar un corto |
| Cables | Revisar uno por uno contra la tabla de pines | Reconectar o cambiar el cable |
| Pines | Comparar cada pin con las constantes del código | Corregir el cable o el código |
| Sensor | Programa de prueba y monitor serie | Ajustar, calibrar o cambiar |
| Código | Imprimir variables antes de decidir | Corregir una línea y volver a probar |

## Ver lo que piensa el programa

```cpp
Serial.print("dato1: ");   Serial.print(dato1);
Serial.print("  dato2: "); Serial.print(dato2);
Serial.print("  alerta: "); Serial.println(alerta);
```

Requiere `Serial.begin(9600);` en `setup()`. Cambien los nombres por las variables de su proyecto.

## Preguntas del docente

1. ¿Cuál fue la última versión que sí funcionaba?
2. ¿Qué cambiaron desde entonces?
3. ¿Qué dato demuestra dónde está la falla?

> **Atención:** desconectar el USB antes de cambiar cables. Si algo se calienta o huele raro, desconectar y avisar.

# Paso 3 · Calibrar y mejorar   8:45 · 30 min

La feria puede tener otra luz, ruido y distancia. **Calibren en el lugar donde van a demostrar.**

| Sensor | Qué ajustar | Clase |
|---|---|---|
| LDR | Umbrales con luz y sombra | 4 y 8 |
| Sonido | Tornillo y valor activo | 5 |
| DHT11 | Límite según la lectura del lugar | 5 |
| Infrarrojo | Distancia con el potenciómetro | 6 |
| Humedad de suelo | Valores seco y húmedo | 7 |

## Registro de calibración

| Sensor | Caso A | Caso B | Límite elegido | ¿Por qué? |
|---|---|---|---|---|
|  |  |  |  |  |
|  |  |  |  |  |
|  |  |  |  |  |

## Registro de mejoras

Un cambio a la vez: si empeora, volver a la versión anterior.

| Falla observada | Cambio realizado | ¿Mejoró? |
|---|---|---|
|  |  |  |
|  |  |  |
|  |  |  |
|  |  |  |

**A las 9:15 se congela el prototipo:** guardar una copia del programa y solo corregir fallas.

# Paso 4 · Documentar el portafolio   9:15 · 30 min

![Figura](imagenes/Clase_10/figura_02.png)

| Evidencia | Debe mostrar | Listo |
|---|---|---|
| Fotos | Montaje completo y detalle de conexiones |  |
| Código | Última versión, con comentarios y nombres claros |  |
| Esquema | Cada pieza con su pin y resistencia |  |
| Bitácora | Hipótesis, pruebas, errores y soluciones |  |

## Un código bien comentado

```cpp
// Proyecto: ______   Equipo: ______   Fecha: 17/12/2026
// Percibe: ______    Decide: ______   Actúa: ______

const int NIVEL = A0;       // sensor de luz dentro de la tolva
int umbralVacio = 500;      // calibrado en el lugar de la feria
```

## Esquema del equipo

> *(Espacio para dibujar)*

# Paso 5 · Guion de sustentación   10:00 · 25 min

![Figura](imagenes/Clase_10/figura_03.png)

Cada integrante dice al menos una parte. Ensayen dos veces con cronómetro.

| Parte | Nuestras ideas | Quién lo dice |
|---|---|---|
| Problema |  |  |
| Usuario |  |  |
| ¿Cómo percibe? |  |  |
| ¿Cómo decide? |  |  |
| ¿Cómo actúa? |  |  |
| Pruebas realizadas (con datos) |  |  |
| Limitaciones |  |  |
| Mejoras |  |  |

**Plan B:** si la demostración falla, expliquen qué debía pasar, muestren la foto y los datos de las pruebas, y cuenten cómo buscarían la falla.

# Paso 6 · Coevaluación del ensayo   10:25 · 20 min

1. Formen parejas de equipos: uno presenta (5 min) y el otro observa.
2. El observador entrega la hoja y comenta en 3 minutos.
3. Cambien de papel. Usen los minutos restantes para ajustar.

Equipo que observa: \_\_\_\_\_\_\_\_\_\_\_\_\_\_   Equipo observado: \_\_\_\_\_\_\_\_\_\_\_\_\_\_

| Observamos que... | Sí | Casi | Todavía no |
|---|---|---|---|
| Se entiende el problema y quién lo vive |  |  |  |
| Explican qué percibe, qué decide y qué hace |  |  |  |
| La demostración funciona |  |  |  |
| Muestran datos de sus pruebas |  |  |  |
| Reconocen una limitación |  |  |  |
| Participa todo el equipo |  |  |  |
| Cumplen el tiempo |  |  |  |

**Lo que más nos gustó:**

_______________________________________________

_______________________________________________

**Una sugerencia concreta y respetuosa:**

_______________________________________________

_______________________________________________

> **Para decir en clase:** «Evaluamos el trabajo, no a las personas. Una buena sugerencia dice qué cambiar y cómo».

# Paso 7 · Feria tecnológica   10:45 · 55 min

![Figura](imagenes/Clase_10/figura_04.png)

Con turnos de 5 minutos caben **hasta 11 equipos** sin contar cambios. Con 9 equipos o menos queda margen entre presentaciones. Si son más, usen estaciones simultáneas con otro observador.

## Turnos

| Turno | Hora | Equipo | Proyecto |
|---|---|---|---|
| 1 | 10:45 |  |  |
| 2 | 10:51 |  |  |
| 3 | 10:57 |  |  |
| 4 | 11:03 |  |  |
| 5 | 11:09 |  |  |
| 6 | 11:15 |  |  |
| 7 | 11:21 |  |  |
| 8 | 11:27 |  |  |
| 9 | 11:33 |  |  |

## Preguntas para los equipos

1. ¿Para quién es útil su prototipo?
2. ¿Qué pasa si un sensor falla o se desconecta?
3. ¿Qué dato usaron para escoger el límite?
4. ¿Qué no puede hacer todavía?
5. ¿Qué mejorarían con más tiempo o materiales?

# Paso 8 · Rúbrica del docente   durante la feria

| Criterio | Peso | Qué se observa |
|---|---|---|
| Resolución de problemas | 20 % | Identifica y corrige fallas |
| Construcción y programación | 20 % | Montaje seguro y código funcional |
| Uso de datos y sensores | 15 % | Mide, calibra e interpreta |
| Pensamiento crítico | 15 % | Justifica decisiones y reconoce límites |
| Creatividad | 10 % | Aporta ideas propias |
| Trabajo colaborativo | 10 % | Cumple roles y apoya |
| Comunicación | 10 % | Bitácora y sustentación |

## Niveles

| Nivel | Descripción | Valor sugerido |
|---|---|---|
| Explorador | Logra con ayuda | 1 |
| Constructor | Logra siguiendo la guía | 2 |
| Creador | Adapta y mejora | 3 |
| Innovador | Propone y enseña a otros | 4 |

## Cálculo sugerido

Para cada criterio: `(valor ÷ 4) × peso`. La suma da un resultado sobre 100.

Ejemplo: valor 3 en un criterio de 20 % aporta 15 puntos.

La escala numérica es una **propuesta**: ajústela a las reglas de la institución. Evalúe con evidencias de todo el curso, no solo con la demostración. Un prototipo que falla puede mostrar buena resolución de problemas.

# Paso 9 · Planilla de valoración   durante la feria

Escriba en cada casilla el valor de 1 a 4. Puede registrar equipos o estudiantes.

| Equipo o estudiante | Prob. 20 | Constr. 20 | Datos 15 | Crítico 15 | Creat. 10 | Colab. 10 | Comun. 10 | Total |
|---|---|---|---|---|---|---|---|---|
|  |  |  |  |  |  |  |  |  |
|  |  |  |  |  |  |  |  |  |
|  |  |  |  |  |  |  |  |  |
|  |  |  |  |  |  |  |  |  |
|  |  |  |  |  |  |  |  |  |
|  |  |  |  |  |  |  |  |  |
|  |  |  |  |  |  |  |  |  |
|  |  |  |  |  |  |  |  |  |
|  |  |  |  |  |  |  |  |  |
|  |  |  |  |  |  |  |  |  |
|  |  |  |  |  |  |  |  |  |
|  |  |  |  |  |  |  |  |  |
|  |  |  |  |  |  |  |  |  |
|  |  |  |  |  |  |  |  |  |

**Observaciones:**

_______________________________________________

_______________________________________________

# Paso 10 · Autoevaluación   11:40 · 8 min

Nombre: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_   Equipo: \_\_\_\_\_\_\_\_\_\_\_\_\_\_

Marca con una X cómo te sientes hoy en cada aprendizaje.

| Puedo... | Con ayuda | Con la guía | Solo y mejoro | Enseñar a otros |
|---|---|---|---|---|
| Montar circuitos en protoboard e identificar componentes |  |  |  |  |
| Programar entradas, salidas, decisiones y ciclos |  |  |  |  |
| Unir sensores con LED, buzzer o display |  |  |  |  |
| Construir un prototipo que perciba, decida y actúe |  |  |  |  |
| Calibrar, probar, corregir y documentar |  |  |  |  |
| Trabajar en equipo y cumplir mi rol |  |  |  |  |

**Lo que más orgullo me da:**

_______________________________________________

_______________________________________________

**Lo que me costó y cómo lo superé:**

_______________________________________________

_______________________________________________

**Mi aporte al equipo:**

_______________________________________________

_______________________________________________

**Lo que quiero aprender después:**

_______________________________________________

_______________________________________________

**Una sugerencia para mejorar el curso:**

_______________________________________________

_______________________________________________

# Paso 11 · Entrega de materiales y cierre   11:48 · 12 min

## Revisión de cada kit

Use esta lista para los kits que se deban devolver; marque faltantes o daños.

| Elemento | Cant. | OK | Elemento | Cant. | OK |
|---|---|---|---|---|---|
| Arduino UNO | 1 |  | Sensor de llama | 1 |  |
| Cable USB | 1 |  | Sensor de luz (LDR) | 1 |  |
| Protoboard | 1 |  | Potenciómetro | 1 |  |
| Humedad de suelo | 1 |  | Buzzer | 1 |  |
| DHT11 | 1 |  | LED blanco | 1 |  |
| Sensor de sonido | 1 |  | LED de colores | 10 |  |
| Infrarrojo | 1 |  | Pulsadores | 4 |  |
| Cables jumper | juego |  | Display 7 segmentos | 1 |  |
| Resistencias | juego |  | Caja | 1 |  |

## Material del docente prestado

HC-SR04, LCD, módulo de relés, motores, ventiladores, multímetro y demás elementos: comparar con la planilla de préstamo.

## Cierre del curso

1. Círculo final: cada estudiante completa «antes pensaba... ahora sé...».
2. Retome la pregunta de la clase 1: ¿qué necesita una máquina para sentir, pensar y actuar?
3. Reconozca un logro concreto de cada equipo.
4. Confirme que los USB queden desconectados y el material guardado.

> **Para decir en clase:** «Un robot empieza con una pregunta. Ya saben medir, decidir, actuar, equivocarse y mejorar».

---
*Ruta A · Clase 10 · Material docente*
