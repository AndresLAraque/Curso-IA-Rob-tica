# Clase 9 · Mi página web y proyecto

Ruta B · Inteligencia Artificial y Sistemas Inteligentes · COMFABOY Duitama

Miércoles 16 de diciembre de 2026 · 2:00 p. m. a 6:00 p. m. · Instructor: Michel Andrey Amaya Araque

> Pregunta reto: ¿cómo mostramos nuestra solución?

**Objetivo:** construir el prototipo y presentarlo en una página HTML.

**Evidencia:** prototipo versión 1 y página.

## Agenda

| Hora | Bloque | Min | Páginas |
|---|---|---|---|
| 2:00 | Reto de apertura y repaso | 15 | 2 |
| 2:15 | HTML, CSS y JavaScript; boceto en papel | 35 | 3 y 4 |
| 2:50 | Página base y cambios guiados | 55 | 5 y 6 |
| 3:45 | Descanso | 15 | — |
| 4:00 | Proyecto: elegir, planear y construir | 70 | 7 a 10 |
| 5:10 | Pruebas, errores y mejoras | 30 | 11 |
| 5:40 | Bitácora, socialización y reflexión | 20 | 12 |

## Materiales

- [ ] **Por equipo:** computador con editor de texto (por ejemplo, Bloc de notas) y navegador.
- [ ] Los modelos, hojas y programas guardados en las clases anteriores.
- [ ] Hojas y marcadores. Imprimir por equipo las páginas 4, 8 y 11; por estudiante, la 12.

## Antes de la clase

- [ ] Probar la página base en los computadores de la sede.
- [ ] Tener copia de la página en una memoria USB y los archivos de las clases anteriores.
- [ ] Si habrá equipos con la parte opcional, probarla con internet y cámara.

> **Atención:** la página se entrega como **archivo local**. Publicarla en internet es opcional y solo lo hace el instructor, con autorización.

# Paso 1 · Reto de apertura y repaso   2:00 · 15 min

## Repaso

| Pregunta | Respuesta esperada |
|---|---|
| ¿Cuál es el ciclo de un agente? | Percibir, decidir, actuar y evaluar |
| ¿Qué modelos o programas ya construimos? | Clasificadores, hoja de predicción, asistente y agente |
| ¿Qué se debe decir de un modelo, además de lo que hace? | Cuándo se equivoca y cómo se protegen los datos |

## El reto

![Figura](imagenes/Clase_09/figura_01.png)

1. Pregunte: «¿cómo mostramos nuestra solución a alguien que no estuvo aquí?».
2. Hagan una lista de lo que esa persona necesita saber.
3. Cada equipo elige tres cosas imprescindibles.

> **Para decir en clase:** «Una buena página no dice solo que algo funciona: explica para quién es, cómo funciona y dónde falla».

# Paso 2 · HTML, CSS y JavaScript   2:15 · 20 min

![Figura](imagenes/Clase_09/figura_02.png)

| Etiqueta | Sirve para | Ejemplo |
|---|---|---|
| h1 | Título principal | \<h1\>Mi proyecto\</h1\> |
| h2 | Subtítulo | \<h2\>¿Cómo funciona?\</h2\> |
| p | Párrafo | \<p\>Ayuda a separar residuos.\</p\> |
| ul y li | Lista y sus elementos | \<ul\>\<li\>Percibe\</li\>\</ul\> |
| button | Botón | \<button\>Saludar\</button\> |
| div | Caja para agrupar | \<div\>...\</div\> |

Casi todas las etiquetas se **abren** `<p>` y se **cierran** `</p>`. El navegador lee el archivo y dibuja la página.

| Pregunta | Respuesta esperada |
|---|---|
| ¿Qué parte cambia el color del título? | CSS |
| ¿Qué parte hace que el botón responda? | JavaScript |
| ¿Dónde se escribe el texto del proyecto? | En HTML |

> **Para decir en clase:** «HTML es el esqueleto, CSS la ropa y JavaScript los movimientos».

# Paso 3 · La página en papel   2:35 · 15 min

![Figura](imagenes/Clase_09/figura_03.png)

1. En una hoja, dibujen las cinco zonas.
2. Escriban el texto real de cada una, corto y claro.
3. Otro equipo la lee en un minuto y dice qué no entendió.

| Zona | Nuestro texto |
|---|---|
| Nombre |  |
| Problema y usuario |  |
| Percibe |  |
| Decide |  |
| Actúa |  |
| Límites y cuidados |  |

# Paso 4 · La página base   2:50 · 30 min

1. Crear una carpeta del equipo y abrir el editor de texto.
2. Copiar el código y **Guardar como** `index.html`; tipo «Todos los archivos» y codificación **UTF-8**.
3. Abrir el archivo con doble clic: se muestra en el navegador.
4. Para cambiar algo: editar, **guardar** y **recargar** la página.

```html
<!doctype html>
<html lang="es">
<head>
  <meta charset="utf-8">
  <meta name="viewport" content="width=device-width, initial-scale=1">
  <title>Mi proyecto de IA</title>
  <style>
    body { font-family: Arial; max-width: 700px; margin: auto; padding: 20px; }
    h1 { color: #4f46e5; }
    button { padding: 10px 20px; font-size: 16px; }
  </style>
</head>
<body>
  <h1>Nombre del proyecto</h1>
  <p>Problema que resuelve y para quién.</p>
  <h2>¿Cómo funciona?</h2>
  <ul><li>Percibe...</li><li>Decide...</li><li>Actúa...</li></ul>
  <h2>Límites y cuidados</h2>
  <p>Cuándo se equivoca y cómo protegemos los datos.</p>
  <button onclick="document.getElementById('dato').textContent='¡Gracias por visitar!'">
    Saludar
  </button>
  <p id="dato"></p>
</body>
</html>
```

# Paso 5 · Resultado y cambios guiados   3:20 · 25 min

![Figura](imagenes/Clase_09/figura_04.png)

*Captura de la página base abierta en un navegador.*

| Reto corto | Pista |
|---|---|
| Poner el nombre y el problema reales | Cambiar solo el texto entre etiquetas |
| Cambiar el color del título | En `h1 { color: ... }` |
| Agregar un elemento a la lista | Otro `<li>...</li>` dentro de `<ul>` |
| Cambiar el mensaje del botón | El texto entre comillas después de `textContent=` |
| Declarar el uso de IA | Agregar un `<h2>` y un `<p>` antes del botón |

`#4f46e5` es un color. También sirven nombres en inglés, como `green` o `darkred`.

> **Atención:** cambiar una sola cosa, guardar y probar. En la página no se escriben datos personales ni fotos sin autorización.

# Paso 6 · Elegir el proyecto   4:00 · 15 min

| Proyecto | Prototipo con | Percibe → decide → actúa | Clases |
|---|---|---|---|
| Clasificador de residuos | Teachable Machine (imagen) | Imagen → qué clase es → muestra el resultado | 4 y 6 |
| Gestos para pedir ayuda | Teachable Machine (imagen o pose) | Gesto → qué ayuda pide → muestra un aviso | 5 y 6 |
| Cuidador virtual de mascotas | Asistente o Scratch | Pregunta o nivel → regla → aconseja o pide permiso | 2 y 8 |
| Vigilante del hogar simulado | Scratch | Puerta y hora simuladas → regla → alerta en pantalla | 8 |
| Predictor de riego | Hoja de cálculo | Dato de entrada → recta → estima el agua | 7 |

Escojan **uno**, para un usuario concreto. Definan lo **mínimo** que debe funcionar hoy y **una mejora** para después.

> **Atención:** son prototipos escolares. No sirven como sistema de emergencia, de seguridad ni de cuidado real, y no controlan equipos.

# Paso 7 · Ficha de proyecto   4:15 · 15 min

Equipo: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_   Integrantes: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

Nombre del proyecto: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

**«\_\_\_\_\_\_ necesita \_\_\_\_\_\_ porque \_\_\_\_\_\_».**

_______________________________________________

| Pregunta | Nuestra respuesta |
|---|---|
| ¿Qué percibe? (datos de entrada) |  |
| ¿Qué decide? (si… entonces… o modelo) |  |
| ¿Qué hace? |  |
| Herramienta que usaremos |  |
| Datos: de dónde salen y qué autorización tienen |  |
| ¿Cuándo puede equivocarse? |  |
| ¿Quién decide las acciones importantes? |  |
| Ayuda de IA que usamos |  |

**Lo mínimo que debe funcionar:**

_______________________________________________

**Una mejora para después:**

_______________________________________________

**Aprobación del instructor:** \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_

# Paso 8 · Construir la versión 1   4:30 · 40 min

| Hora | Meta | Listo |
|---|---|---|
| 4:30 | Recuperar archivos y probar la parte principal del prototipo |  |
| 4:45 | Completar la regla o el modelo mínimo |  |
| 4:55 | Escribir la página con las cinco zonas |  |
| 5:05 | Guardar prototipo, página y una captura |  |

## Roles

| Rol | Tarea |
|---|---|
| Diseñador | Página y textos |
| Recolector de datos | Ejemplos autorizados |
| Entrenador o programador | Modelo, hoja o bloques |
| Verificador | Pruebas y privacidad |
| Presentador | Explicación |

## Carpeta del equipo

| Archivo | Ejemplo |
|---|---|
| Página | `index.html` |
| Prototipo | `.tm`, `.sb3` u hoja de cálculo |
| Evidencia | Captura sin datos personales |

Una persona puede asumir varios roles. La página enlaza la idea con el prototipo; no necesita contenerlo.

# Opcional · Usar el modelo de imagen en la página   dentro del reto

Solo para equipos adelantados. En Teachable Machine: **Export Model → Upload**, copiar el enlace y pegarlo en el código. Agregar todo esto antes de `</body>`.

```html
<button onclick="iniciar()">Encender cámara</button>
<div id="camara"></div>
<h2 id="resultado"></h2>
<script src="https://cdn.jsdelivr.net/npm/@tensorflow/tfjs@latest/dist/tf.min.js"></script>
<script src="https://cdn.jsdelivr.net/npm/@teachablemachine/image@latest/dist/teachablemachine-image.min.js"></script>
<script>
  const URL_MODELO = "PEGA_AQUI_TU_ENLACE/";   // termina en /
  let modelo, camara;

  async function iniciar() {
    modelo = await tmImage.load(URL_MODELO + "model.json",
                                URL_MODELO + "metadata.json");
    camara = new tmImage.Webcam(250, 250, true);
    await camara.setup();
    await camara.play();
    document.getElementById("camara").appendChild(camara.canvas);
    ciclo();
  }

  async function ciclo() {
    camara.update();
    const p = await modelo.predict(camara.canvas);
    const mejor = p.reduce((a, b) => a.probability > b.probability ? a : b);
    document.getElementById("resultado").textContent =
      mejor.className + " " + Math.round(mejor.probability * 100) + " %";
    requestAnimationFrame(ciclo);
  }
</script>
```

> **Atención:** subir el modelo lo hace **accesible por enlace**: solo con autorización y sin datos de personas. Requiere internet y permiso de cámara; probarlo antes. Pulsar el botón una sola vez.

# Paso 9 · Pruebas, errores y mejoras   5:10 · 30 min

Equipo: \_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_\_   Otro equipo prueba **sin explicaciones**.

| Prueba | Esperado | Obtenido | ¿Cumple? |
|---|---|---|---|
| La página abre y se lee |  |  |  |
| El botón responde |  |  |  |
| Prototipo: caso normal |  |  |  |
| Prototipo: caso difícil |  |  |  |
| No hay datos personales |  |  |  |

| Problema | Revisar |
|---|---|
| Se ve el código y no la página | El nombre debe terminar en .html y no en .txt |
| Tildes con símbolos raros | Guardar en UTF-8 y conservar `meta charset` |
| Los cambios no aparecen | Guardar y recargar; abrir el archivo correcto |
| Desaparece parte de la página | Etiqueta o comilla sin cerrar |
| El botón no responde | `id` igual en el botón y el párrafo; comillas |
| La cámara no abre (opcional) | Permiso, internet y enlace terminado en / |

**Sugerencia que recibimos:**

_______________________________________________

**Mejora que hicimos:**

_______________________________________________

# Paso 10 · Bitácora y cierre   5:40 · 20 min

**1. Reto de hoy**

_______________________________________________

**2. Hipótesis**

_______________________________________________

**3. Datos, prompts o código usados**

_______________________________________________

**4. Resultado**

_______________________________________________

**5. Errores**

_______________________________________________

**6. Mejora**

_______________________________________________

**7. Reflexión ética: ¿qué debe saber quien use nuestra solución?**

_______________________________________________

## Cierre

1. Cada equipo muestra su página en un minuto.
2. Guarden copias de la carpeta y cierren sesiones y cámara.
3. Anuncie la clase 10: medir la exactitud y sustentar en 6 minutos por equipo.

## Valoración del docente

| Nivel | Qué se observa |
|---|---|
| Explorador | Logra con ayuda |
| Constructor | Logra siguiendo la guía |
| Creador | Adapta y mejora |
| Innovador | Propone y enseña a otros |

---
*Ruta B · Clase 9 · Material docente*
