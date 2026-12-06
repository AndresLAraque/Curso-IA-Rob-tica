# Clase 6 · Sesgos y mejora del modelo

Ruta B · Inteligencia Artificial y Sistemas Inteligentes · COMFABOY Duitama

Jueves 10 de diciembre de 2026 · 2:00 p. m. a 6:00 p. m. · Instructor: Michel Andrey Amaya Araque

> Pregunta reto: ¿puede una máquina ser injusta?

**Objetivo:** detectar sesgos y demostrar una mejora con datos.

**Evidencia:** informe de sesgo y mejora.

## Agenda

| Hora | Bloque | Min | Páginas |
|---|---|---|---|
| 2:00 | Reto de apertura y repaso | 15 | 2 |
| 2:15 | Sesgos, precisión y cobertura | 35 | 3 y 4 |
| 2:50 | Experimento: entrenar con sesgo y probar | 55 | 5 y 6 |
| 3:45 | Descanso | 15 | — |
| 4:00 | Auditoría entre equipos y rediseño de datos | 70 | 7 y 8 |
| 5:10 | Comparación justa e informe | 30 | 9 y 10 |
| 5:40 | Bitácora, socialización y reflexión | 20 | 11 |

## Materiales

- [ ] **Por equipo:** computador con cámara, navegador e internet.
- [ ] Una cartulina **clara** y una **oscura**.
- [ ] Papel y plástico limpios y secos para entrenar.
- [ ] Aparte, para las pruebas: **5 objetos de papel y 5 de plástico** distintos.
- [ ] Opcional: los archivos `.tm` de la clase 4, para auditar también esos modelos.
- [ ] Imprimir por equipo las páginas 6 a 10; por estudiante, la 11.

## Antes de la clase

- [ ] Ensayar el experimento completo y comprobar qué resultados produce en la sede.
- [ ] Verificar cámaras, internet y archivos guardados.

> **Atención:** los resultados del experimento pueden variar. Si el modelo no falla al cambiar el fondo, se registra así: también es un dato. No se alteran resultados.

# Paso 1 · Reto de apertura y repaso   2:00 · 15 min

## Repaso

| Pregunta | Respuesta esperada |
|---|---|
| ¿Qué es un falso positivo? | Decir que ocurrió algo que no ocurrió |
| ¿Qué muestra la matriz de confusión? | Qué clase se confunde con cuál |
| ¿Falló algún modelo con otra persona o lugar? ¿Por qué? | Respuesta abierta: datos poco variados |

## El reto

![Figura](imagenes/Clase_06/figura_01.png)

1. Muestre la imagen sin explicar y pregunte: «¿qué creen que dirá el modelo?».
2. Pregunte: «¿puede una máquina ser injusta?».
3. Cada equipo escribe su hipótesis sobre qué pasará si se cambia el fondo.

> **Para decir en clase:** «Una máquina no tiene mala intención, pero sus errores pueden perjudicar más a unos casos o personas que a otros».

# Paso 2 · ¿Qué es un sesgo?   2:15 · 15 min

Un **sesgo** es un conjunto de **errores sistemáticos** que perjudican a algunos casos o grupos. No son fallas al azar: se repiten en la misma dirección.

![Figura](imagenes/Clase_06/figura_02.png)

| Causa | Ejemplo en residuos |
|---|---|
| Datos escasos | Pocas fotos de una clase |
| Poco variados | Siempre la misma hoja |
| Desbalanceados | Muchas fotos de papel y pocas de plástico |
| Pistas engañosas | El papel siempre sobre fondo claro |

## Cuando afecta a personas

Casos **hipotéticos** para discutir:

- [ ] Un reconocedor de gestos entrenado con las manos de una sola persona.
- [ ] Un reconocedor de voz entrenado solo con voces adultas y usado por niños.
- [ ] Un programa para repartir turnos que aprendió de decisiones anteriores injustas.

**Preguntas:** ¿a quién perjudica? ¿Cómo lo notaríamos? ¿Qué datos o revisiones faltan? ¿Quién debe poder corregir la decisión?

> **Para decir en clase:** «Más datos no siempre arreglan el problema: importa que representen los casos donde se usará».

# Paso 3 · Precisión y cobertura   2:35 · 15 min

![Figura](imagenes/Clase_06/figura_03.png)

*Resultados inventados para el ejemplo.*

**Precisión de A:** de todo lo que el modelo **dijo** que era A, cuánto era A. Se mira la **columna**.

**Cobertura de A:** de todos los A **reales**, cuántos encontró. Se mira la **fila**.

| Medida | Cuenta | Resultado |
|---|---|---|
| Exactitud total | (9 + 5) / 20 | 70 % |
| Precisión de papel | 9 / (9 + 5) | 64 % |
| Cobertura de papel | 9 / (9 + 1) | 90 % |
| Precisión de plástico |  |  |
| Cobertura de plástico |  |  |

**Solución (docente):** precisión de plástico 5 / (5 + 1) = 83 %; cobertura de plástico 5 / (5 + 5) = 50 %.

**Conclusión:** la exactitud total de 70 % oculta que se pierde la mitad del plástico.

# Paso 4 · Experimento: entrenar con sesgo   2:50 · 25 min

![Figura](imagenes/Clase_06/figura_04.png)

*Dibujo esquemático.*

1. **Separen los 10 objetos de prueba** y no los usen para entrenar.
2. En Teachable Machine, proyecto de imagen con **dos clases**: Papel y Plástico.
3. Grabar **Papel solo sobre la cartulina clara** (50 muestras).
4. Grabar **Plástico solo sobre la cartulina oscura** (50 muestras).
5. Entrenar y guardar: `sesgo_equipo1_v1`.
6. Antes de probar, anotar la predicción del equipo para los casos intercambiados.

| Caso | Creemos que dirá |
|---|---|
| Papel / fondo claro |  |
| Papel / fondo oscuro |  |
| Plástico / fondo claro |  |
| Plástico / fondo oscuro |  |

Se usan solo dos clases para observar mejor el efecto del fondo. Por eso el modelo **siempre** escogerá papel o plástico, aunque no haya objeto.

> **Atención:** este modelo se entrena mal **a propósito**, para estudiar el problema. No es un modelo para usar.

# Paso 5 · Prueba con fondos intercambiados   3:15 · 30 min

Equipo: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_   Cada objeto se prueba **una vez** en cada fondo. Escriban **P** (papel) o **Pl** (plástico) según lo que diga la versión 1.

| Objeto de prueba | Real | Fondo claro | Fondo oscuro |
|---|---|---|---|
| 1. | Papel |  |  |
| 2. | Papel |  |  |
| 3. | Papel |  |  |
| 4. | Papel |  |  |
| 5. | Papel |  |  |
| 6. | Plástico |  |  |
| 7. | Plástico |  |  |
| 8. | Plástico |  |  |
| 9. | Plástico |  |  |
| 10. | Plástico |  |  |

## Aciertos por caso: versión 1

| Caso | Aciertos de 5 |
|---|---|
| Papel / fondo claro |  |
| Papel / fondo oscuro |  |
| Plástico / fondo claro |  |
| Plástico / fondo oscuro |  |
| Total de 20 |  |

**¿En qué casos falló más? ¿Se cumplió nuestra predicción?**

_______________________________________________

_______________________________________________

# Paso 6 · Auditoría entre equipos   4:00 · 25 min

Equipo auditor: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_   Equipo auditado: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

1. Intercambien computadores o turnos: la meta es **encontrar fallas** del modelo ajeno.
2. Cambien **una cosa a la vez**: fondo, luz, distancia, giro, mano u objeto.
3. Anoten cada intento, también los aciertos.
4. Entreguen el informe con respeto: se audita el modelo, no a las personas.

| Qué cambiamos | Real | Dijo el modelo | ¿Falló? | Posible causa |
|---|---|---|---|---|
|  |  |  |  |  |
|  |  |  |  |  |
|  |  |  |  |  |
|  |  |  |  |  |
|  |  |  |  |  |
|  |  |  |  |  |
|  |  |  |  |  |
|  |  |  |  |  |

**La falla más importante que encontramos:**

_______________________________________________

_______________________________________________

> **Atención:** solo objetos y manos. No usar rostros, ni datos personales, ni objetos peligrosos para «engañar» el modelo.

# Paso 7 · Rediseñar los datos   4:25 · 45 min

![Figura](imagenes/Clase_06/figura_05.png)

1. Lean la auditoría y escojan qué corregir.
2. Planeen las muestras antes de grabar: igual cantidad por clase y por fondo.
3. Entrenen la versión 2 **sin usar los objetos de prueba**.
4. Guarden como `sesgo_equipo1_v2`, sin borrar la versión 1.

| Plan de datos | Papel: v1 | Papel: v2 | Plástico: v1 | Plástico: v2 |
|---|---|---|---|---|
| Fondo claro | 50 |  | 0 |  |
| Fondo oscuro | 0 |  | 50 |  |
| Objetos distintos |  |  |  |  |
| Luces usadas |  |  |  |  |
| Total de muestras | 50 |  | 50 |  |

**Sugerencia:** 25 muestras por clase en cada fondo mantiene el total en 50.

**Nuestra hipótesis para la versión 2:**

_______________________________________________

_______________________________________________

**Otros cambios que haremos y por qué:**

_______________________________________________

_______________________________________________

# Paso 8 · Comparación justa   5:10 · 15 min

Prueben la versión 2 con los **mismos 10 objetos**, en los **mismos fondos** y con la misma luz y distancia.

| Caso | Versión 1 (de 5) | Versión 2 (de 5) | Cambio |
|---|---|---|---|
| Papel / fondo claro |  |  |  |
| Papel / fondo oscuro |  |  |  |
| Plástico / fondo claro |  |  |  |
| Plástico / fondo oscuro |  |  |  |
| Total de 20 |  |  |  |

## Matriz de cada versión

| Real \\ Predicho | v1: Papel | v1: Plástico | v2: Papel | v2: Plástico |
|---|---|---|---|---|
| Papel (10) |  |  |  |  |
| Plástico (10) |  |  |  |  |

| Medida | Versión 1 | Versión 2 |
|---|---|---|
| Exactitud total |  |  |
| Precisión de papel |  |  |
| Cobertura de papel |  |  |
| Precisión de plástico |  |  |
| Cobertura de plástico |  |  |
| Peor caso |  |  |
| Principal error |  |  |

Si el modelo no dice ninguna vez una clase, su precisión **no se puede calcular**: escriban «sin dato».

**Guía docente:** una mejora se demuestra con los datos. Si la versión 2 no mejora, pregunten qué variable cambió y qué probarían después.

# Paso 9 · Informe de sesgo y mejora   5:25 · 15 min

Equipo: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_   Integrantes: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

**1. ¿Qué sesgo encontramos?**

_______________________________________________

_______________________________________________

**2. ¿Qué datos lo muestran? (casos y cifras)**

_______________________________________________

_______________________________________________

**3. ¿Cuál creemos que fue la causa?**

_______________________________________________

_______________________________________________

**4. ¿Qué cambiamos en los datos?**

_______________________________________________

_______________________________________________

**5. ¿Qué mejoró y qué no? (versión 1 frente a versión 2)**

_______________________________________________

_______________________________________________

**6. ¿Dónde puede seguir fallando?**

_______________________________________________

_______________________________________________

**Comentario del equipo auditor:**

_______________________________________________

_______________________________________________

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

**7. Reflexión ética: ¿quién debe revisar un modelo antes de usarlo?**

_______________________________________________

## Cierre

1. Vuelvan a la pregunta reto y respondan con un ejemplo de hoy.
2. Guarden las dos versiones y el informe; cierren pestañas y apaguen la cámara.
3. Anuncie la próxima clase: ¿podemos estimar cuánta agua o alimento se necesitará?

## Valoración del docente

| Nivel | Qué se observa |
|---|---|
| Explorador | Logra con ayuda |
| Constructor | Logra siguiendo la guía |
| Creador | Adapta y mejora |
| Innovador | Propone y enseña a otros |

---
*Ruta B · Clase 6 · Material docente*
