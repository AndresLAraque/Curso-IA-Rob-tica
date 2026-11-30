# Clase 5 · Gestos y sonidos

Ruta B · Inteligencia Artificial y Sistemas Inteligentes · COMFABOY Duitama

Miércoles 9 de diciembre de 2026 · 2:00 p. m. a 6:00 p. m. · Instructor: Michel Andrey Amaya Araque

> Pregunta reto: ¿podemos controlar algo sin tocarlo?

**Objetivo:** entrenar modelos de gesto o pose y de audio.

**Evidencia:** dos modelos (gestos y sonidos) y tabla de pruebas.

## Agenda

| Hora | Bloque | Min | Páginas |
|---|---|---|---|
| 2:00 | Reto de apertura y repaso | 15 | 2 |
| 2:15 | El sonido y los dos tipos de error | 35 | 3 y 4 |
| 2:50 | Gestos, posturas y sonidos: demostración | 55 | 5 a 7 |
| 3:45 | Descanso | 15 | — |
| 4:00 | Construir, probar y jugar | 70 | 8 a 10 |
| 5:10 | Errores, comparación y mejora | 30 | 11 |
| 5:40 | Bitácora, socialización y reflexión | 20 | 12 |

## Materiales

- [ ] **Por equipo:** computador con cámara, **micrófono**, navegador e internet.
- [ ] Fondo liso para las manos; espacio para moverse sin tropiezos.
- [ ] Tres tarjetas iguales por detrás (piedra, papel y tijera) y una bolsa para sortearlas.
- [ ] Imprimir por equipo las páginas 8, 9 y 10; por estudiante, la 12.

## Antes de la clase

- [ ] Probar cámara, micrófono, permisos del navegador y **teachablemachine.withgoogle.com**.
- [ ] Ensayar un proyecto de imagen, uno de pose y uno de audio.
- [ ] Confirmar las autorizaciones de imagen y voz; prever un lugar para probar con ruido.

> **Atención:** para gestos se graban **solo las manos**. Posturas: solo personas autorizadas y que quieran participar, sin rostros identificables cuando sea posible. En audio no se dicen nombres.

# Paso 1 · Reto de apertura y repaso   2:00 · 15 min

## Repaso de la clase 4

| Pregunta | Respuesta esperada |
|---|---|
| ¿Qué es una clase y qué es una etiqueta? | Grupo posible; grupo asignado a un dato |
| ¿Cómo se calcula la exactitud? | Aciertos entre total de pruebas, por 100 |
| ¿Por qué probar con ejemplos nuevos? | Para saber si funciona con lo que no vio |

## El reto

![Figura](imagenes/Clase_05/figura_01.png)

1. Pregunte: «¿podemos controlar algo sin tocarlo?» y pidan ejemplos conocidos.
2. Piensen a quién podría ayudar (por ejemplo, pedir ayuda con una señal).
3. Cada equipo anota una hipótesis: ¿qué reconocerá mejor, un gesto o un sonido?

> **Para decir en clase:** «Hoy el computador va a mirar y a escuchar. Veremos cuándo acierta y cuándo se confunde».

# Paso 2 · El sonido y el espectrograma   2:15 · 20 min

![Figura](imagenes/Clase_05/figura_02.png)

*Dibujos esquemáticos.*

- [ ] Un **sonido** es una vibración que viaja, por ejemplo, por el aire.
- [ ] Una vibración rápida se oye **aguda**; una lenta, **grave**.
- [ ] Un **espectrograma** muestra qué tonos hay en cada momento; el color indica la intensidad.
- [ ] El modelo de audio analiza esa representación: **no entiende** las palabras ni la intención.

## Juego sin computador: dibujar sonidos

Una persona hace un aplauso, un chasquido, un silbido o guarda silencio. Los demás, **sin mirar**, dibujan en el cuaderno cómo se imaginan la señal y adivinan cuál fue.

| Pregunta | Respuesta esperada |
|---|---|
| ¿Qué sonidos son cortos y cuál se sostiene? | Aplauso y chasquido son cortos; el silbido puede sostenerse |
| ¿Qué sonidos podrían confundirse? | Dos golpes cortos, como aplauso y chasquido |
| ¿Para qué grabar el ruido de fondo? | Para distinguir cuando no hay ningún sonido buscado |

# Paso 3 · Dos tipos de error   2:35 · 15 min

![Figura](imagenes/Clase_05/figura_03.png)

- [ ] **Falso positivo:** el modelo dice que ocurrió algo que **no** ocurrió.
- [ ] **Falso negativo:** ocurrió, pero el modelo **no** lo detectó.

## Clasifiquen los casos

| Caso (buscamos «aplauso») | Tipo |
|---|---|
| Se cae un libro y dice «aplauso» |  |
| Alguien aplaude suave y dice «fondo» |  |
| Hay silencio y dice «fondo» |  |
| Chasquido y dice «aplauso» |  |

**Solución (docente):** falso positivo; falso negativo; acierto; falso positivo.

**Discusión:** en una alarma para pedir ayuda, ¿qué error es más grave? ¿Y en un juego? Justifiquen: depende de las consecuencias.

> **Para decir en clase:** «No todos los errores cuestan lo mismo».

# Paso 4 · Gestos con el proyecto de imagen   2:50 · 20 min

![Figura](imagenes/Clase_05/figura_04.png)

1. **Get Started → Image Project →** modelo de imagen estándar.
2. Crear las clases **Piedra**, **Papel**, **Tijera** y **Nada**.
3. Grabar unas 50 muestras por clase, **solo la mano**, con distintas distancias, giros y las dos manos.
4. En **Nada**, grabar el fondo vacío y otras posiciones de la mano que no sean ninguno de los tres gestos.
5. **Train Model**, esperar sin cambiar de pestaña, probar y guardar: `gestos_equipo1`.

**Para manos se usa el proyecto de imagen.** El de pose estima puntos del cuerpo y no está pensado para distinguir la forma de los dedos.

> **Para decir en clase:** «Si solo entrena la mano derecha y muy cerca, ¿qué pasará con la izquierda y lejos?».

# Paso 5 · Posturas con el proyecto de pose   3:10 · 15 min

![Figura](imagenes/Clase_05/figura_05.png)

1. **Pose Project →** crear **Brazos arriba**, **Brazos al lado** y **Sentado**.
2. Alejarse hasta que la cámara vea la parte del cuerpo necesaria; despejar el espacio.
3. Grabar muestras de cada postura, usando la espera antes de grabar si hace falta.
4. Entrenar y observar los **puntos** que el modelo dibuja sobre el cuerpo.
5. Probar de lado, más lejos y con otra persona autorizada.

- [ ] Participar es voluntario. Quien no pueda o no quiera, dirige, graba o verifica.
- [ ] Se pueden cambiar las posturas por otras cómodas para el equipo.

> **Atención:** esta parte es una **demostración**. El archivo guardado contiene las muestras: no grabar a quien no esté autorizado.

# Paso 6 · Sonidos con el proyecto de audio   3:25 · 20 min

![Figura](imagenes/Clase_05/figura_06.png)

*Dibujo esquemático. Las cantidades son la meta de la clase.*

1. **Get Started → Audio Project.**
2. En **Background Noise**, grabar el ruido del lugar durante al menos 20 segundos y usar **Extract Sample**.
3. Crear **Aplauso**, **Chasquido** y **Silbido**.
4. Grabar al menos 20 muestras por clase; en cada grabación, repetir el sonido y extraer las muestras.
5. Borrar muestras donde no se escuche el sonido de su clase.
6. Entrenar, probar y guardar: `sonidos_equipo1`.

Quien no pueda silbar o chasquear puede cambiar la clase por otro sonido, como golpear dos lápices.

| Problema | Revisar |
|---|---|
| No graba | Permiso del micrófono y micrófono elegido |
| Todo parece fondo | Sonido muy suave o muestras sin sonido |
| No deja entrenar | Alguna clase no tiene las muestras mínimas que pide la herramienta |
| Equipos que se interfieren | Grabar por turnos o en lugares separados |

# Paso 7 · Construir los dos modelos   4:00 · 25 min

Equipo: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

Cada equipo termina **dos modelos**: gestos y sonidos. Organicen turnos para grabar audio sin interferencias.

| Revisión | Gestos | Sonidos |
|---|---|---|
| Clases creadas |  |  |
| Muestras por clase |  |  |
| Incluye «nada» o ruido de fondo |  |  |
| Entrenado |  |  |
| Probado una vez cada clase |  |  |
| Archivo guardado (nombre) |  |  |

## Roles

| Rol | Tarea |
|---|---|
| Recolector de datos | Muestra el gesto o produce el sonido |
| Entrenador | Maneja la herramienta |
| Verificador | Revisa muestras y anota resultados |
| Presentador | Explica errores y mejoras |

**Si el reconocimiento falla, anotamos qué estaba pasando:**

_______________________________________________

_______________________________________________

_______________________________________________

# Paso 8 · Probar con otra persona y con ruido   4:25 · 25 min

Equipo: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_   Cada prueba se hace **una vez** y se anota, acierte o falle.

## Gestos: 5 intentos por clase

| Gesto | Persona que entrenó (aciertos de 5) | Otra persona (aciertos de 5) | Lo confunde con |
|---|---|---|---|
| Piedra |  |  |  |
| Papel |  |  |  |
| Tijera |  |  |  |
| Nada |  |  |  |
| Total de 20 |  |  |  |

## Sonidos: 5 intentos por clase

| Sonido | Lugar tranquilo (aciertos de 5) | Lugar con ruido (aciertos de 5) | Falsos negativos |
|---|---|---|---|
| Aplauso |  |  |  |
| Chasquido |  |  |  |
| Silbido |  |  |  |
| Total de 15 |  |  |  |

**Falsos positivos:** en 30 segundos sin hacer los sonidos buscados, ¿cuántas veces detectó uno?  Tranquilo: \_\_\_\_\_\_   Con ruido: \_\_\_\_\_\_

`Exactitud = aciertos / total de intentos × 100`

Gestos: entrenó \_\_\_\_\_\_ %, otra persona \_\_\_\_\_\_ %.    Sonidos: tranquilo \_\_\_\_\_\_ %, con ruido \_\_\_\_\_\_ %.

# Paso 9 · Reto: piedra, papel o tijera   4:50 · 20 min

1. El **verificador** sortea una tarjeta (jugada del computador) y la deja boca abajo.
2. La persona que juega muestra su gesto a la cámara.
3. Se anota **lo que reconoce el modelo** y se destapa la tarjeta.
4. Decide la ronda lo que reconoció el modelo: papel gana a piedra, tijera a papel y piedra a tijera.
5. Cambien de jugador cada 5 rondas.

El modelo **no elige jugadas ni juega solo**: reconoce el gesto. La jugada del computador sale del sorteo.

| Ronda | Mi gesto | Reconoció | Tarjeta | Gana | ¿Error del modelo? |
|---|---|---|---|---|---|
| 1 |  |  |  |  |  |
| 2 |  |  |  |  |  |
| 3 |  |  |  |  |  |
| 4 |  |  |  |  |  |
| 5 |  |  |  |  |  |
| 6 |  |  |  |  |  |
| 7 |  |  |  |  |  |
| 8 |  |  |  |  |  |
| 9 |  |  |  |  |  |
| 10 |  |  |  |  |  |

**Marcador:** jugador \_\_\_\_\_\_   computador \_\_\_\_\_\_   empates \_\_\_\_\_\_   errores del modelo \_\_\_\_\_\_

# Paso 10 · Errores, comparación y mejora   5:10 · 30 min

1. Cada equipo muestra un falso positivo o un falso negativo (8 min).
2. Elijan **un** problema y una causa probable (4 min).
3. Agreguen muestras variadas, entrenen y guarden como **versión 2** (10 min).
4. Repitan las mismas pruebas y comparen (8 min).

| Resultado | Versión 1 | Versión 2 |
|---|---|---|
| Prueba que mejoramos |  |  |
| Exactitud |  |  |
| Principal error |  |  |

## Guía docente

| Síntoma | Causa probable | Mejora |
|---|---|---|
| Falla con otra persona | Se grabó una sola mano o persona | Muestras variadas y autorizadas |
| Falla con otro fondo | Aprendió el fondo | Grabar con varios fondos |
| Siempre elige un gesto | No hay buena clase «Nada» | Agregar más ejemplos de «Nada» |
| Detecta sonidos con ruido | Fondo grabado solo en silencio | Agregar ruido real al fondo |
| Confunde chasquido y aplauso | Son parecidos o hay pocas muestras | Muestras claras y variadas |

Se comprueba cambiando una cosa y repitiendo la prueba. Una mejora en un lugar puede empeorar otro.

> **Atención:** la voz y la imagen son datos personales. Los archivos se guardan solo en los equipos del curso y se borran al terminar (clase 10).

# Paso 11 · Bitácora y cierre   5:40 · 20 min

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

**7. Reflexión ética: ¿a quién podría dejar por fuera este modelo?**

_______________________________________________

## Cierre

1. Vuelvan a la pregunta reto: ¿qué se puede controlar sin tocar y qué riesgo tiene?
2. Verifiquen archivos, cierren pestañas y apaguen cámara y micrófono.
3. Anuncie la próxima clase: ¿puede una máquina ser injusta?

## Valoración del docente

| Nivel | Qué se observa |
|---|---|
| Explorador | Logra con ayuda |
| Constructor | Logra siguiendo la guía |
| Creador | Adapta y mejora |
| Innovador | Propone y enseña a otros |

---
*Ruta B · Clase 5 · Material docente*
