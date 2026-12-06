# Clase 7 · Datos que predicen

Ruta B · Inteligencia Artificial y Sistemas Inteligentes · COMFABOY Duitama

Viernes 11 de diciembre de 2026 · 2:00 p. m. a 6:00 p. m. · Instructor: Michel Andrey Amaya Araque

> Pregunta reto: ¿podemos estimar cuánta agua o alimento se necesitará?

**Objetivo:** analizar datos, graficar y predecir.

**Evidencia:** hoja con gráfico, predicción y error.

## Agenda

| Hora | Bloque | Min | Páginas |
|---|---|---|---|
| 2:00 | Reto de apertura y repaso | 15 | 2 |
| 2:15 | Palabras de los datos y recta a ojo | 35 | 3 y 4 |
| 2:50 | Hoja de cálculo, gráfico, error y Colab | 55 | 5 a 7 |
| 3:45 | Descanso | 15 | — |
| 4:00 | Reto en equipo: nuestros datos | 70 | 8 y 9 |
| 5:10 | Solución, pruebas y mejoras | 30 | 10 |
| 5:40 | Bitácora, socialización y reflexión | 20 | 11 |

## Materiales

- [ ] **Por equipo:** computador con hoja de cálculo (LibreOffice, Excel o Google; preferir sin cuenta), regla y lápiz.
- [ ] Proyector. Para la demostración: Google Colab con la cuenta del instructor.
- [ ] Imprimir por equipo las páginas 4, 8 y 9; por estudiante, la 11.

## Antes de la clase

- [ ] Probar las fórmulas en el programa e idioma que usarán los equipos.
- [ ] Probar el código de Colab.
- [ ] Pedir los datos de temperatura de la Ruta A si se van a usar, sin nombres.

> **Atención:** las encuestas son **anónimas y voluntarias**: sin nombres ni preguntas sensibles (salud, dinero, familia).

# Paso 1 · Reto de apertura y repaso   2:00 · 15 min

## Repaso de la clase 6

| Pregunta | Respuesta esperada |
|---|---|
| ¿Qué es un sesgo? | Errores sistemáticos que perjudican a algunos casos |
| ¿Qué hace justa una comparación? | Usar el mismo conjunto de prueba |
| ¿Más datos siempre arreglan un modelo? | No: deben representar los casos de uso |

## El reto

![Figura](imagenes/Clase_07/figura_01.png)

*Datos ficticios de práctica.*

1. Pregunte: «¿cuánta agua creen que usará la planta con 10 horas de sol?».
2. Cada estudiante escribe una estimación y explica cómo la obtuvo.
3. Guarden las respuestas: se compararán con la predicción.

> **Para decir en clase:** «Predecir es estimar con base en datos. Una predicción siempre puede equivocarse, y por eso medimos el error».

# Paso 2 · Palabras de los datos   2:15 · 15 min

| Palabra | Significado | En el ejemplo |
|---|---|---|
| Variable | Algo que puede cambiar y se mide | Horas de sol, agua |
| Registro | Una observación completa (una fila) | 2 horas y 68 ml |
| Tabla | Registros ordenados en filas y columnas | 8 registros |
| Dato atípico | Uno muy distinto de los demás | Un valor de 500 ml |
| Promedio | Suma dividida entre la cantidad | 796 / 8 = 99,5 ml |
| Máximo y mínimo | El mayor y el menor | 142 y 55 ml |
| Tendencia | Hacia dónde cambian en general | A más sol, más agua |

## La tabla de práctica

| Horas (x) | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 |
|---|---|---|---|---|---|---|---|---|
| Agua ml (y) | 55 | 68 | 83 | 90 | 108 | 117 | 133 | 142 |

## ¿Juntos significa causa?

Que dos datos **se muevan juntos** no significa que uno **cause** el otro. Ejemplo: en días soleados pueden venderse más helados y usarse más gorras. Ni el helado causa las gorras ni al contrario: el sol puede influir en ambos.

Un **dato atípico** no se borra solo por incomodar: primero se averigua si fue un error al medir o algo que sí ocurrió.

> **Para decir en clase:** «Antes de calcular, pregunta de dónde salieron los datos, cómo se midieron y qué podría faltar».

# Paso 3 · La recta a ojo   2:30 · 20 min

Equipo: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

1. Marquen los 8 puntos de la tabla de práctica.
2. Con la regla, tracen **una recta** que pase lo más cerca posible de todos.
3. Estimen con la recta el agua para 10 horas. Compárenla con la de otro equipo.

| x | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 |
|---|---|---|---|---|---|---|---|---|
| y | 55 | 68 | 83 | 90 | 108 | 117 | 133 | 142 |

![Figura](imagenes/Clase_07/figura_02.png)

Nuestra estimación para 10 horas: \_\_\_\_\_\_ ml

**¿Por qué otro equipo obtuvo un valor distinto?**

_______________________________________________

# Paso 4 · Hoja de cálculo   2:50 · 20 min

![Figura](imagenes/Clase_07/figura_03.png)

1. Escribir los encabezados en la fila 1 y los datos como en la imagen: **x en B2:B9** y **y en C2:C9**.
2. En otras celdas, calcular promedio, máximo y mínimo.
3. Comprobar a mano el máximo y el mínimo.
4. Guardar como `datos_equipo1`.

```text
=PROMEDIO(C2:C9)
=MAX(C2:C9)
=MIN(C2:C9)
```

| Cálculo | Resultado esperado |
|---|---|
| Promedio | 99,5 ml |
| Máximo | 142 ml |
| Mínimo | 55 ml |

Las fórmulas están en español. En otro idioma o programa los nombres o el separador (`;` o `,`) pueden cambiar: usen la ayuda de funciones.

> **Para decir en clase:** «La fórmula calcula sobre las celdas. Si cambias un dato, el resultado se actualiza».

# Paso 5 · Gráfico y recta de predicción   3:10 · 20 min

![Figura](imagenes/Clase_07/figura_04.png)

1. Seleccionar **B1:C9** e insertar un gráfico de **dispersión** (XY, solo puntos).
2. Poner título y nombres a los dos ejes, con unidades.
3. Agregar la **línea de tendencia lineal** y compararla con la recta a ojo.
4. Calcular la pendiente y la intersección.

```text
=PENDIENTE(C2:C9; B2:B9)
=INTERSECCION.EJE(C2:C9; B2:B9)
```

La recta es `y = m·x + b`. Con estos datos: **m ≈ 12,55** y **b ≈ 43,04**.

| Parte | Qué significa aquí |
|---|---|
| m (pendiente) | La estimación sube cerca de 12,55 ml por cada hora de sol |
| b (intersección) | Valor de la recta en 0 horas: 43,04 ml. No hay datos allí |
| Predicción para 10 horas | 12,55 × 10 + 43,04 ≈ 168,5 ml |

> **Atención:** 10 horas está **fuera** de los datos (1 a 8). La recta no asegura lo que pasa allí.

# Paso 6 · El error y la demostración en Colab   3:30 · 15 min

![Figura](imagenes/Clase_07/figura_05.png)

```text
D2:  =PENDIENTE($C$2:$C$9;$B$2:$B$9)*B2+INTERSECCION.EJE($C$2:$C$9;$B$2:$B$9)
E2:  =ABS(C2-D2)
Error absoluto medio:  =PROMEDIO(E2:E9)
```

Escribir sin las etiquetas «D2:» y «E2:», y copiar D2 y E2 hasta la fila 9. Resultado: **error medio ≈ 1,67 ml**.

## Demostración del instructor: probar con datos no vistos

```python
from sklearn.linear_model import LinearRegression
from sklearn.metrics import mean_absolute_error

x = [[1], [2], [3], [4], [5], [6]]      # entrenamiento
y = [55, 68, 83, 90, 108, 117]
x_prueba = [[7], [8]]                   # datos no vistos
y_prueba = [133, 142]

modelo = LinearRegression().fit(x, y)
estimado = modelo.predict(x_prueba)
print(estimado)
print("Error medio:", mean_absolute_error(y_prueba, estimado))
```

Salida esperada (calculada a partir de los datos): estimados cercanos a **130,53** y **143,02**; error medio cercano a **1,74 ml**.

La recta de Colab usa solo 6 datos, por eso difiere de la de la hoja.

# Paso 7 · Reto en equipo: recoger datos   4:00 · 25 min

Equipo: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

Escojan dos variables **numéricas**. Ideas: hora del día y temperatura (datos de la Ruta A o propios); minutos de lectura y minutos de pantalla (encuesta anónima).

**Nuestra pregunta:**

_______________________________________________

Variable x: \_\_\_\_\_\_\_\_\_\_\_\_\_\_ (unidad: \_\_\_\_\_\_)    Variable y: \_\_\_\_\_\_\_\_\_\_\_\_\_\_ (unidad: \_\_\_\_\_\_)

**¿Cómo y dónde se midieron?**

_______________________________________________

| N.º | x | y | Observación |
|---|---|---|---|
| 1 |  |  |  |
| 2 |  |  |  |
| 3 |  |  |  |
| 4 |  |  |  |
| 5 |  |  |  |
| 6 |  |  |  |
| 7 |  |  |  |
| 8 |  |  |  |
| 9 |  |  |  |
| 10 |  |  |  |
| 11 |  |  |  |
| 12 |  |  |  |

Se necesitan al menos **10 registros**: 8 o más para calcular y **2 apartados** para probar la predicción.

# Paso 8 · Reto en equipo: analizar y concluir   4:25 · 45 min

| Cálculo (sin los 2 de prueba) | Resultado |
|---|---|
| Cantidad de registros usados |  |
| Promedio de y |  |
| Máximo y mínimo de y |  |
| Pendiente m |  |
| Intersección b |  |
| Error absoluto medio |  |

## Prueba con los datos apartados

| x | Real | Estimado | Error |
|---|---|---|---|
|  |  |  |  |
|  |  |  |  |

## Tres conclusiones

**Conclusión 1 (con un número que la apoye):**

_______________________________________________

_______________________________________________

**Conclusión 2 (con un número que la apoye):**

_______________________________________________

_______________________________________________

**Conclusión 3 (con un número que la apoye):**

_______________________________________________

_______________________________________________

**¿Qué no podemos afirmar con estos datos?**

_______________________________________________

_______________________________________________

Si los puntos no parecen seguir una recta, díganlo: la recta puede **no** servir para esos datos.

# Paso 9 · Solución, pruebas y mejoras   5:10 · 30 min

1. Cada equipo muestra su gráfico y una predicción (10 min).
2. Otro equipo revisa ejes, unidades, fórmula y conclusión (8 min).
3. Hagan el experimento del dato raro y corrijan su hoja (12 min).

## Solución de la práctica (solo docente)

| x | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 |
|---|---|---|---|---|---|---|---|---|
| Real | 55 | 68 | 83 | 90 | 108 | 117 | 133 | 142 |
| Estimado | 55,6 | 68,1 | 80,7 | 93,2 | 105,8 | 118,3 | 130,9 | 143,4 |
| Error | 0,6 | 0,1 | 2,3 | 3,2 | 2,2 | 1,3 | 2,1 | 1,4 |

## Experimento: un dato raro

Cambien **108 por 180** en C6, observen y luego **restauren** el valor.

| Medida | Datos originales | Con 180 |
|---|---|---|
| Promedio de y | 99,5 | 108,5 |
| Pendiente m | 12,55 | 13,40 |
| Intersección b | 43,04 | 48,18 |

| Problema | Revisar |
|---|---|
| Error en el nombre de la función | Idioma del programa y escritura |
| Estimados que cambian mal al copiar | Signos $ en los rangos |
| Gráfico sin sentido | Usar dispersión y no líneas por categorías |
| Números tratados como texto | Separador decimal y celdas sin unidades |
| Error medio negativo | Falta ABS |

# Paso 10 · Bitácora y cierre   5:40 · 20 min

**1. Reto de hoy**

_______________________________________________

**2. Hipótesis**

_______________________________________________

**3. Datos que usé**

_______________________________________________

**4. Resultado**

_______________________________________________

**5. Errores**

_______________________________________________

**6. Mejora**

_______________________________________________

**7. Reflexión ética: ¿a quién afecta una predicción equivocada?**

_______________________________________________

## Cierre

1. Vuelvan a las estimaciones iniciales y compárenlas con la recta.
2. Guarden las hojas; borren datos que puedan identificar a alguien.
3. Anuncie la próxima clase: ¿qué diferencia hay entre responder y actuar?

## Valoración del docente

| Nivel | Qué se observa |
|---|---|
| Explorador | Logra con ayuda |
| Constructor | Logra siguiendo la guía |
| Creador | Adapta y mejora |
| Innovador | Propone y enseña a otros |

---
*Ruta B · Clase 7 · Material docente*
