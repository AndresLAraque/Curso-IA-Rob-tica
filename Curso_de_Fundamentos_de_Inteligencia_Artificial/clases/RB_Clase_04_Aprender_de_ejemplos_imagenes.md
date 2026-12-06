# Clase 4 · Enseñar con ejemplos: imágenes

Ruta B · Inteligencia Artificial y Sistemas Inteligentes · COMFABOY Duitama

Viernes 4 de diciembre de 2026 · 2:00 p. m. a 6:00 p. m. · Instructor: Michel Andrey Amaya Araque

> Pregunta reto: ¿puede un computador aprender a separar residuos?

**Objetivo:** entrenar y probar un clasificador de imágenes.

**Evidencia:** modelo guardado (archivo `.tm`), matriz de confusión y exactitud.

## Agenda

| Hora | Bloque | Min | Páginas |
|---|---|---|---|
| 2:00 | Reto de apertura y repaso | 15 | 2 |
| 2:15 | Clasificar a mano y conceptos | 35 | 3 y 4 |
| 2:50 | Datos, entrenamiento y matriz de ejemplo | 55 | 5 a 7 |
| 3:45 | Descanso | 15 | — |
| 4:00 | Reto en equipo: entrenar, probar y registrar | 70 | 8 y 9 |
| 5:10 | Análisis de errores y mejora | 30 | 10 |
| 5:40 | Bitácora, socialización y reflexión | 20 | 11 |

## Materiales

- [ ] **Por equipo:** computador con cámara, navegador e internet.
- [ ] Papel y plástico **limpios y secos**: varios objetos de cada clase para entrenar.
- [ ] Aparte y escondidos hasta la prueba: **4 objetos de papel y 4 de plástico** distintos.
- [ ] Una cartulina o un lugar fijo como fondo.
- [ ] Imprimir por equipo las páginas 3, 8 y 9; por estudiante, la 11.

## Antes de la clase

- [ ] Probar cámara, internet y **teachablemachine.withgoogle.com** en la red de la sede.
- [ ] Entrenar un modelo de ensayo y comprobar que se puede descargar y abrir.

> **Atención:** no usar vidrio, objetos con filo, residuos de comida ni material médico. No grabar rostros.

# Paso 1 · Reto de apertura y repaso   2:00 · 15 min

## Repaso

| Pregunta | Respuesta esperada |
|---|---|
| ¿Cómo aprende un modelo de aprendizaje automático? | Con patrones tomados de ejemplos |
| ¿Un porcentaje alto garantiza que acierte? | No |
| ¿Qué hace un detective antes de creer algo? | Verificar con pruebas (PARE) |

## El reto

![Figura](imagenes/Clase_04/figura_01.png)

1. Muestre un papel y un envase y pregunte cómo decide cada persona dónde ponerlos.
2. Pregunte: «¿puede un computador aprender a separar residuos?».
3. Cada equipo escribe su hipótesis: qué objetos acertará y cuáles le costarán.

> **Para decir en clase:** «Hoy ustedes son quienes enseñan. El modelo solo aprenderá de lo que le muestren».

# Paso 2 · Clasificar a mano   2:15 · 15 min

Equipo: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

1. Marquen cada objeto como **papel**, **plástico** o **dudoso**.
2. Escriban la pista que usaron: textura, brillo, forma, transparencia, sonido…
3. Intenten escribir reglas y busquen un objeto que las haga fallar.

| Objeto | Papel | Plástico | Dudoso | Pista que usamos |
|---|---|---|---|---|
| Hoja de cuaderno |  |  |  |  |
| Botella de bebida vacía |  |  |  |  |
| Periódico |  |  |  |  |
| Tapa de botella |  |  |  |  |
| Caja de cartón |  |  |  |  |
| Bolsa transparente |  |  |  |  |
| Vaso desechable de cartón |  |  |  |  |
| Envoltura brillante de un dulce |  |  |  |  |
| Revista con portada brillante |  |  |  |  |
| Cubierto desechable |  |  |  |  |
| Servilleta limpia |  |  |  |  |
| Sobre con ventana transparente |  |  |  |  |

**Nuestra mejor regla y el objeto que la hace fallar:**

_______________________________________________

_______________________________________________

**Guía docente:** algunos objetos combinan materiales o pueden estar recubiertos; «dudoso» es válido si se explica. Una cámara **no toca ni escucha**: solo recibe la imagen.

# Paso 3 · Palabras del entrenador   2:30 · 20 min

![Figura](imagenes/Clase_04/figura_02.png)

| Palabra | Significado | En nuestro proyecto |
|---|---|---|
| Dato | Un ejemplo que se guarda | Una foto |
| Característica | Un rasgo que ayuda a distinguir | Color, forma, brillo |
| Clase | Grupo posible | Papel, plástico, fondo vacío |
| Etiqueta | Clase asignada a un dato | Esta foto es «papel» |
| Entrenamiento | Aprender de los datos | Botón Train Model |
| Prueba | Comprobar con ejemplos no usados | 8 objetos nuevos y 2 escenas vacías |
| Confianza | Porcentaje que muestra el modelo | Plástico 91 % |
| Época | Una pasada completa por los datos | Opción avanzada |
| Exactitud | Parte de las pruebas acertadas | 8 de 10 = 80 % |

`Exactitud = aciertos / total de pruebas × 100`

| Pregunta | Respuesta esperada |
|---|---|
| ¿Por qué no probar con las mismas fotos del entrenamiento? | No muestra si funciona con ejemplos nuevos |
| ¿Para qué sirve la clase «fondo vacío»? | Para que pueda indicar que no hay objeto |
| Si dice 95 % y se equivoca, ¿es posible? | Sí: la confianza no garantiza el acierto |

> **Para decir en clase:** «El modelo no sabe qué es un papel: encuentra regularidades en las imágenes que le dimos».

# Paso 4 · Preparar buenos datos   2:50 · 20 min

![Figura](imagenes/Clase_04/figura_03.png)

| Clase | Muestras | Qué variar |
|---|---|---|
| Papel | 50 | Varios objetos, posiciones, distancias y luz |
| Plástico | 50 | Lo mismo que en papel, con la misma variedad |
| Fondo vacío | 50 | El fondo sin objeto, con distintas luces |

## Demostración: «yo hago, hacemos, haces»

1. **Separen los objetos de prueba** antes de empezar y guárdenlos.
2. **Yo hago:** graben unas pocas muestras mostrando cómo girar y alejar un objeto.
3. **Hacemos:** el grupo señala qué variación falta.
4. **Haces:** cada equipo planea quién muestra los objetos, quién graba y quién revisa.

- [ ] Usar el **mismo fondo** y la **misma variedad** en papel y plástico.
- [ ] La mano debe aparecer de forma parecida en las dos clases.
- [ ] Borrar las muestras borrosas o en la clase equivocada.

> **Para decir en clase:** «Si el papel siempre está cerca y el plástico lejos, el modelo puede aprender la distancia y no el material».

# Paso 5 · Entrenar en Teachable Machine   3:10 · 20 min

![Figura](imagenes/Clase_04/figura_04.png)

*Dibujo esquemático: la pantalla real puede verse distinta.*

1. Abrir **teachablemachine.withgoogle.com** → **Get Started** → **Image Project** → modelo de imagen estándar.
2. Crear tres clases: **Papel**, **Plástico** y **Fondo vacío** (usar **Add a class**).
3. En cada clase, elegir **Webcam**, permitir la cámara y mantener presionado el botón de grabar hasta unas 50 muestras.
4. Revisar las muestras y borrar las equivocadas.
5. Pulsar **Train Model** y esperar **sin cerrar ni cambiar la pestaña**.
6. Probar en la vista previa.
7. Guardar desde el menú: **descargar el proyecto como archivo** (`.tm`). Nombre: `residuos_equipo1_v1`.

En las opciones avanzadas aparece la cantidad de **épocas**. Hoy se deja el valor que trae.

| Problema | Revisar |
|---|---|
| No se ve la cámara | Permiso del navegador y que otra aplicación no la esté usando |
| El entrenamiento no avanza | Mantener la pestaña abierta; revisar internet |
| No deja entrenar | Cada clase debe tener muestras |
| Se perdió el trabajo | Abrir el archivo `.tm` guardado |

# Paso 6 · Probar y leer la matriz   3:30 · 15 min

![Figura](imagenes/Clase_04/figura_05.png)

*Resultados inventados para el ejemplo.*

La **matriz de confusión** cruza lo que el objeto **es** (fila) con lo que el modelo **dijo** (columna). Los aciertos quedan en la diagonal; fuera de ella se ve **qué confunde con qué**.

| Pregunta | Respuesta del ejemplo |
|---|---|
| ¿Cuántos papeles dijo que eran plástico? | 1 |
| ¿Cuál es la exactitud? | 8 / 10 × 100 = 80 % |
| ¿Supera el 80 %? | No: lo iguala. Se necesitan al menos 9 de 10 |
| ¿Basta con la exactitud? | No: hay que mirar qué clase falla |

## Reglas de una prueba justa

- [ ] Objetos que **no** se usaron al entrenar.
- [ ] Un intento por objeto, mostrado quieto; se anota lo primero que se estabiliza.
- [ ] La respuesta es la clase con **mayor** porcentaje.
- [ ] Se anotan también los errores: no se repite hasta que acierte.

# Paso 7 · Reto en equipo: entrenar y probar   4:00 · 70 min

Equipo: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_   Meta: **superar 80 %** (al menos 9 de 10) y explicar cada error.

| Min | Tarea | Listo |
|---|---|---|
| 20 | Grabar las tres clases y revisar muestras |  |
| 10 | Entrenar y guardar el archivo .tm |  |
| 20 | Probar 10 casos nuevos y registrar |  |
| 20 | Completar la matriz y explicar errores (página 9) |  |

## Registro de pruebas

| N.º | Real | Objeto o escena | Predicho | Confianza % | ¿Acertó? |
|---|---|---|---|---|---|
| 1 | Papel |  |  |  |  |
| 2 | Papel |  |  |  |  |
| 3 | Papel |  |  |  |  |
| 4 | Papel |  |  |  |  |
| 5 | Plástico |  |  |  |  |
| 6 | Plástico |  |  |  |  |
| 7 | Plástico |  |  |  |  |
| 8 | Plástico |  |  |  |  |
| 9 | Fondo |  |  |  |  |
| 10 | Fondo |  |  |  |  |

**Roles:** recolector de datos, entrenador, verificador (anota sin ayudar al modelo) y presentador.

# Paso 8 · Matriz, exactitud y errores

Equipo: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_   Versión del modelo: \_\_\_\_\_\_

| Real \\ Predicho | Papel | Plástico | Fondo | Total |
|---|---|---|---|---|
| Papel |  |  |  | 4 |
| Plástico |  |  |  | 4 |
| Fondo |  |  |  | 2 |
| Total |  |  |  | 10 |

Aciertos: \_\_\_\_\_\_   Exactitud: \_\_\_\_\_\_ / 10 × 100 = \_\_\_\_\_\_ %

Clase con más errores: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

## Explicación de cada error

| Prueba N.º | Qué pasó | Causa probable | Qué datos agregaríamos |
|---|---|---|---|
|  |  |  |  |
|  |  |  |  |
|  |  |  |  |
|  |  |  |  |

**¿Se cumplió nuestra hipótesis?**

_______________________________________________

_______________________________________________

# Paso 9 · Errores y mejora   5:10 · 30 min

1. Cada equipo muestra un acierto y un error (8 min).
2. Elijan **una** causa probable y agreguen datos de **entrenamiento** (10 min).
3. Guarden como versión 2, sin borrar la versión 1.
4. Prueben de nuevo y comparen (8 min). Comenten qué aprendieron (4 min).

| Prueba | Versión 1 | Versión 2 |
|---|---|---|
| Exactitud |  |  |
| Peor clase |  |  |
| Principal error |  |  |

**Prueba justa:** no se entrena con los objetos de prueba. Se usan los mismos casos para comparar las dos versiones.

## Guía docente

| Síntoma | Causa probable | Mejora |
|---|---|---|
| Confunde papel brillante con plástico | Pocas muestras con brillo | Agregar otros papeles brillantes |
| Cambia con la luz | Se grabó con una sola luz | Grabar con varias luces |
| Ve un objeto en el fondo vacío | Fondo poco variado o mano en cuadro | Agregar escenas vacías |
| Acierta solo con los objetos grabados | Pocos objetos distintos | Usar más objetos diferentes |
| Falla con objetos transparentes | El fondo se ve a través | Variar fondos en ambas clases |

Son causas **probables**: se comprueban cambiando una cosa y volviendo a probar. Con pocas pruebas, un solo objeto mueve la exactitud 10 puntos.

> **Atención:** conserven los archivos `.tm` de las versiones 1 y 2: sirven para la clase 6, sobre sesgos y mejora.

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

**7. Reflexión ética: ¿qué pasaría si se confiara sin revisar?**

_______________________________________________

## Cierre

1. Vuelvan a la pregunta reto: ¿puede aprender? ¿con qué límites?
2. Verifiquen los archivos guardados, cierren las pestañas y apaguen la cámara.
3. Anuncie la próxima clase: ¿podemos controlar algo sin tocarlo?

## Valoración del docente

| Nivel | Qué se observa |
|---|---|
| Explorador | Logra con ayuda |
| Constructor | Logra siguiendo la guía |
| Creador | Adapta y mejora |
| Innovador | Propone y enseña a otros |

---
*Ruta B · Clase 4 · Material docente*
