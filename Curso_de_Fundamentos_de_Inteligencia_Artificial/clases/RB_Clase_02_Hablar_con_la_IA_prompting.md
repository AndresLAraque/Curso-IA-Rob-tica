# Clase 2 · Hablar con la IA: prompting

Ruta B · Inteligencia Artificial y Sistemas Inteligentes · COMFABOY Duitama

Miércoles 2 de diciembre de 2026 · 2:00 p. m. a 6:00 p. m. · Instructor: Michel Andrey Amaya Araque

> Pregunta reto: ¿por qué la misma IA da respuestas buenas y malas?

**Objetivo:** escribir instrucciones claras y mejorarlas paso a paso.

**Evidencia:** recetario con 5 prompts, con versión inicial y mejorada.

## Agenda

| Hora | Bloque | Min | Páginas |
|---|---|---|---|
| 2:00 | Reto de apertura y repaso | 15 | 2 |
| 2:15 | Cómo responde un modelo y juego de la siguiente palabra | 35 | 3 y 4 |
| 2:50 | Fórmula CORF, robot literal y técnicas | 55 | 5 a 7 |
| 3:45 | Descanso | 15 | — |
| 4:00 | Laboratorio y recetario de prompts | 70 | 8 a 10 |
| 5:10 | Revisión, solución y mejoras | 30 | 11 |
| 5:40 | Bitácora, socialización y reflexión | 20 | 12 |

## Materiales

- [ ] **Por equipo:** computador con navegador e internet, hojas, lápiz y regla.
- [ ] Chat de IA elegido (Gemini o ChatGPT) y proyector.
- [ ] Imprimir por equipo las páginas 4, 8, 9 y 10; una copia de la 6 para quien describe; por estudiante, la 12.

## Antes de la clase: edades y cuentas

- [ ] **ChatGPT:** edad mínima de 13 años y permiso del acudiente para menores de 18.
- [ ] **Gemini:** las condiciones dependen de la edad y del tipo de cuenta.
- [ ] **Menores de 13 o sin autorización:** no usan cuentas propias. El instructor opera el chat proyectado, si las condiciones lo permiten, y los equipos redactan en papel.
- [ ] Revisar las condiciones **vigentes** y probar el chat en la red de la sede.

> **Atención:** nunca ingresar nombre completo, documento, dirección, teléfono, colegio ni fotos de terceros.

# Paso 1 · Reto de apertura y repaso   2:00 · 15 min

## Repaso de la clase 1

| Pregunta | Respuesta esperada |
|---|---|
| ¿Qué diferencia hay entre automatización y aprendizaje automático? | Reglas escritas frente a patrones aprendidos de ejemplos |
| ¿Qué es la IA generativa? | La que produce contenido nuevo a partir de patrones |
| ¿La IA comprende como una persona? | No: calcula resultados probables |

## El reto

![Figura](imagenes/Clase_02/figura_01.png)

*Respuestas inventadas para el ejemplo.*

1. Muestre las dos peticiones y pregunte cuál respuesta sirve más y por qué.
2. Pregunte: «¿por qué la misma IA da respuestas buenas y malas?».
3. Cada equipo anota una hipótesis en la bitácora.

> **Para decir en clase:** «La IA no adivina lo que tienes en la cabeza. Lo que no escribes, tiene que suponerlo».

# Paso 2 · ¿Cómo responde un modelo de lenguaje?   2:15 · 15 min

![Figura](imagenes/Clase_02/figura_02.png)

*Ejemplo ilustrativo: la división en fragmentos y los porcentajes reales cambian según el modelo.*

- [ ] Un **modelo de lenguaje** predice la continuación más probable de un texto, fragmento por fragmento.
- [ ] Aprendió patrones de muchísimos textos.
- [ ] Puede elegir distintas continuaciones: por eso dos respuestas a lo mismo pueden variar.
- [ ] Un **prompt** es la instrucción que escribimos. Cambiar el prompt cambia lo más probable.
- [ ] Sonar seguro **no** significa que sea cierto.

| Pregunta | Respuesta esperada |
|---|---|
| Si el texto da pocas pistas, ¿cómo es la predicción? | Más general o variada |
| ¿Qué pasa si agrego «en un desierto» a la frase? | Cambian las continuaciones probables |
| ¿El modelo sabe si la frase es verdad? | No lo garantiza: hay que verificar |

> **Para decir en clase:** «Es como completar una frase que has escuchado muchas veces, pero a una escala enorme».

# Paso 3 · Juego: adivina la siguiente palabra   2:30 · 20 min

1. Cada estudiante completa en secreto cada frase con **una sola palabra**.
2. El equipo cuenta cuántas veces se repite cada palabra.
3. Reúnan los resultados de todo el grupo en el tablero.
4. Comparen: ¿qué frase fue más fácil de predecir?

| Frase | Palabra más repetida | ¿Cuántas veces? | Palabras distintas |
|---|---|---|---|
| El perro mueve la \_\_\_\_\_\_ |  |  |  |
| Para escribir en el tablero uso un \_\_\_\_\_\_ |  |  |  |
| Antes de cruzar la calle miro a ambos \_\_\_\_\_\_ |  |  |  |
| Ayer en el parque vi un \_\_\_\_\_\_ |  |  |  |
| En el desierto, esa planta necesita \_\_\_\_\_\_ |  |  |  |
| Mi frase: \_\_\_\_\_\_\_\_\_\_\_\_\_\_ |  |  |  |

**¿Por qué unas frases tienen más respuestas distintas que otras?**

_______________________________________________

_______________________________________________

**¿En qué se parece y en qué se diferencia este juego de un modelo de lenguaje?**

_______________________________________________

_______________________________________________

**Guía docente:** las frases con más pistas suelen reunir respuestas parecidas. El juego es una analogía: el modelo calcula probabilidades sobre fragmentos y no pide votos a personas.

# Paso 4 · La fórmula CORF   2:50 · 20 min

![Figura](imagenes/Clase_02/figura_03.png)

| Prompt débil | Prompt CORF |
|---|---|
| «Háblame de las plantas» | «Soy estudiante de 12 años en Boyacá (**contexto**). Explícame cómo cuidar una planta de interior (**objetivo**). Usa máximo 100 palabras y lenguaje sencillo (**restricciones**). Entrégalo en una tabla con tarea y frecuencia (**formato**)». |

## Plantilla

```text
Contexto: Soy ... y necesito ...
Objetivo: Quiero que ...
Restricciones: Máximo ... Sin ... Para personas de ...
Formato: Lista / tabla / pasos.
Antes de responder, pregúntame lo que necesites saber.
```

## Práctica: identifiquen cada parte

«Voy a exponer en clase sobre el reciclaje. Prepárame 3 ideas principales, sin palabras difíciles, en una lista numerada».

| Contexto | Objetivo | Restricciones | Formato |
|---|---|---|---|
|  |  |  |  |

**Solución (docente):** contexto: va a exponer sobre reciclaje; objetivo: preparar ideas principales; restricciones: 3 ideas y sin palabras difíciles; formato: lista numerada.

> **Atención:** en el contexto basta con datos generales o inventados. Nada que identifique a una persona.

# Paso 5 · Robot literal   3:10 · 20 min

Una persona **describe** este dibujo y el equipo «robot», que no lo ve, lo dibuja siguiendo las palabras **al pie de la letra**.

![Figura](imagenes/Clase_02/figura_04.png)

1. **Ronda 1 (4 min):** la única instrucción es «dibuja una casa». Comparen los resultados.
2. **Ronda 2 (8 min):** describan con cantidades, formas, tamaños y posiciones. El robot no puede preguntar.
3. **Ronda 3 (4 min):** el robot puede hacer **tres preguntas** antes de dibujar.
4. Conversen (4 min): ¿qué instrucciones cambiaron más el resultado?

| Instrucción vaga | Instrucción clara |
|---|---|
| «Pon un sol» | «Dibuja un círculo arriba a la derecha, con cuatro rayos cortos» |
| «Haz ventanas» | «Dibuja dos cuadrados iguales, uno a cada lado de la puerta» |

> **Para decir en clase:** «Cuando el robot se equivoca, antes de culparlo revisemos qué le dijimos».

# Paso 6 · Cuatro técnicas para mejorar   3:30 · 15 min

| Técnica | Cuándo sirve | Frase para agregar |
|---|---|---|
| Dar un ejemplo | Queremos un estilo o forma concreta | «Así como este ejemplo: Riego: lunes y jueves» |
| Pedir pasos | La tarea tiene un orden | «Explícalo en pasos numerados» |
| Asignar un rol | Importa el tono o el enfoque | «Actúa como guía de un jardín que habla con niños» |
| Pedir preguntas | Faltan datos | «Antes de responder, pregúntame lo que falte» |

## Demostración del instructor

1. Proyecte el chat y escriba el prompt débil. Lean juntos la respuesta.
2. Escriba la versión CORF en una conversación nueva y comparen.
3. Agreguen **una sola técnica** y observen qué cambió.
4. Busquen un dato que se deba comprobar y anótenlo para la clase 3.

![Figura](imagenes/Clase_02/figura_05.png)

Un rol no convierte al chat en experto: la información igual se verifica.

**Sin internet o sin chat:** una persona hace de «IA» y responde solo con lo que dice el prompt; el equipo mejora la instrucción.

# Paso 7 · Laboratorio: tres versiones   4:00 · 30 min

Equipo: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_   Nuestro objetivo: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

1. Escojan **un objetivo** (ideas abajo).
2. Versión 1: una frase corta. Versión 2: agreguen restricciones y formato. Versión 3: CORF completa y una técnica.
3. Prueben cada versión en una conversación nueva, o entréguenla al instructor.
4. Califiquen de 1 a 5 y expliquen la nota.

| Versión | Prompt | Claridad | Utilidad | Corrección |
|---|---|---|---|---|
| 1 |  |  |  |  |
| 2 |  |  |  |  |
| 3 |  |  |  |  |

| Nota | Claridad | Utilidad | Corrección |
|---|---|---|---|
| 1 | No se entiende | No sirve | Tiene errores graves o no se pudo comprobar |
| 3 | Se entiende en parte | Sirve con cambios | Tiene dudas o errores menores |
| 5 | Se entiende bien | Sirve para el objetivo | Lo comprobado es correcto |

**Ideas:** cuidar una planta · preparar una exposición · inventar un juego sin pantallas · organizar el tiempo de estudio · ideas para reducir basura.

# Paso 8 · Recetario de prompts (1)   4:30 · 40 min

Cada equipo construye **5 recetas**, con objetivos distintos y usando al menos tres técnicas diferentes.

## Receta 1: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

|  | Prompt | Nota (1 a 5) |
|---|---|---|
| Versión inicial |  |  |
| Versión mejorada |  |  |

**¿Qué cambié y qué mejoró?**

_______________________________________________

## Receta 2: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

|  | Prompt | Nota (1 a 5) |
|---|---|---|
| Versión inicial |  |  |
| Versión mejorada |  |  |

**¿Qué cambié y qué mejoró?**

_______________________________________________

## Receta 3: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

|  | Prompt | Nota (1 a 5) |
|---|---|---|
| Versión inicial |  |  |
| Versión mejorada |  |  |

**¿Qué cambié y qué mejoró?**

_______________________________________________

# Paso 8 · Recetario de prompts (2)

## Receta 4: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

|  | Prompt | Nota (1 a 5) |
|---|---|---|
| Versión inicial |  |  |
| Versión mejorada |  |  |

**¿Qué cambié y qué mejoró?**

_______________________________________________

## Receta 5: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

|  | Prompt | Nota (1 a 5) |
|---|---|---|
| Versión inicial |  |  |
| Versión mejorada |  |  |

**¿Qué cambié y qué mejoró?**

_______________________________________________

## Antes de entregar

- [ ] Las 5 recetas tienen versión inicial y mejorada.
- [ ] Cada mejora explica qué cambió.
- [ ] Usamos al menos tres técnicas.
- [ ] Ningún prompt tiene datos personales.
- [ ] Marcamos los datos que falta comprobar.

# Paso 9 · Revisión, solución y mejoras   5:10 · 30 min

1. Intercambien recetarios: otro equipo prueba una receta **sin explicaciones** (10 min).
2. Devuelvan una felicitación y una sugerencia (5 min).
3. Cada equipo mejora esa receta y compara (10 min).
4. Compartan el cambio que más ayudó (5 min).

## Ejemplo resuelto (solo docente)

| Versión | Prompt | Qué suele mejorar |
|---|---|---|
| 1 | «Háblame de las plantas» | Punto de partida: tema muy amplio |
| 2 | «Explícame cómo cuidar una planta de interior en máximo 100 palabras, en una tabla» | Se enfoca, se acorta y tiene formato |
| 3 | Versión CORF de la página 5, más «antes de responder, pregúntame lo que necesites saber» | Puede pedir la especie, la luz o el clima |

Las respuestas cambian de un intento a otro. Una versión más larga **no siempre** es mejor: se califica con el resultado.

| Problema | Probar |
|---|---|
| Respuesta muy larga | Poner un máximo de palabras o de elementos |
| Respuesta muy general | Agregar contexto y un objetivo concreto |
| Lenguaje difícil | Decir para quién es |
| No sigue el formato | Pedir las columnas o dar un ejemplo |
| Mezcla temas | Pedir una sola tarea por prompt |
| Dato dudoso | Marcarlo y comprobarlo en fuentes confiables |

# Paso 10 · Bitácora y cierre   5:40 · 20 min

**1. Reto de hoy**

_______________________________________________

**2. Hipótesis**

_______________________________________________

**3. Prompts que usé**

_______________________________________________

**4. Resultado**

_______________________________________________

**5. Errores**

_______________________________________________

**6. Mejora**

_______________________________________________

**7. Reflexión ética: ¿qué datos no debo escribir en un chat?**

_______________________________________________

## Cierre

1. Vuelvan a la pregunta reto y comparen con su hipótesis.
2. Recojan recetarios; cierren las conversaciones y las sesiones en los computadores compartidos.
3. Anuncie la próxima clase: ¿cómo sabemos si la IA dice la verdad?

## Valoración del docente

| Nivel | Qué se observa |
|---|---|
| Explorador | Logra con ayuda |
| Constructor | Logra siguiendo la guía |
| Creador | Adapta y mejora |
| Innovador | Propone y enseña a otros |

---
*Ruta B · Clase 2 · Material docente*
