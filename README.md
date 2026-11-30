# Material docente · COMFABOY Duitama

Dos cursos de diciembre de 2026, cada uno con 10 sesiones de 4 horas, sus formatos de apoyo y el plan que los origina.

Las reglas de trabajo están en [CLAUDE.md](CLAUDE.md). Última actualización: 27 de noviembre de 2026.

| Ruta | Horario | Instructor | Plan |
|---|---|---|---|
| Ruta A · Robótica y Sistemas Físicos | 8:00 a. m. a 12:00 m. | Andrés Leonardo Araque Mojica | [Plan](docs/planes/Plan_Ruta_A_Robotica.md) |
| Ruta B · Inteligencia Artificial y Sistemas Inteligentes | 2:00 a 6:00 p. m. (por confirmar) | Michel Andrey Amaya Araque | [Plan](docs/planes/Plan_Ruta_B_Inteligencia_Artificial.md) |

## Contenido

- [Arquitectura](#arquitectura)
- [Convenciones de nombres](#convenciones-de-nombres)
- [Ruta A](#ruta-a--robótica-y-sistemas-físicos)
- [Ruta B](#ruta-b--inteligencia-artificial-y-sistemas-inteligentes)
- [Estructura y formato de los documentos](#estructura-y-formato-de-los-documentos)
- [Flujo de trabajo](#flujo-de-trabajo)
- [Recursos](#recursos)

## Arquitectura

```text
Contenido/
├── CLAUDE.md                  reglas clave
├── README.md                  documentación general (este archivo)
├── material/                  Word editables: la fuente oficial
│   ├── ruta_a/
│   │   ├── clases/            10 guías
│   │   └── apoyo/             4 formatos (anteriores/: reemplazados)
│   └── ruta_b/                misma estructura
├── docs/
│   ├── planes/                plan de sesiones de cada ruta
│   └── markdown/              copia en .md de material/, con la misma estructura
│       └── ruta_x/clases/imagenes/Clase_NN/
├── laboratorios/              programas de Arduino, una carpeta por programa
└── recursos/
    ├── institucional/         propuesta e infografías
    ├── kit/                   inventario del kit y material prestado
    └── estudio/               enlaces de consulta
```

| Carpeta | Qué va allí | Quién la edita |
|---|---|---|
| `material/` | Documentos que se dictan, imprimen o entregan | El docente, en Word |
| `docs/markdown/` | La misma información en texto, para consultar y comparar | Se actualiza a partir del Word |
| `docs/planes/` | Decisiones de contenido y programación | El docente |
| `laboratorios/` | Código de prueba | El docente |
| `recursos/` | Insumos del curso | El docente |

## Convenciones de nombres

| Tipo | Patrón |
|---|---|
| Clase | `RX_Clase_NN_Tema` (X = A o B; NN de 01 a 10) |
| Apoyo | `RX_Apoyo_NN_Tema` |
| Imagen | `imagenes/Clase_NN/` junto a los `.md` de clase |

Sin tildes ni espacios. El número de apoyo indica el mismo documento en ambas rutas: 01 autorización de datos, 02 alistamiento, 03 préstamo y devolución, 04 bitácora.

## Ruta A · Robótica y Sistemas Físicos

### Clases

| # | Fecha | Tema | Word | Markdown |
|---|---|---|---|---|
| 1 | Mar 1 dic | Electricidad, protoboard y primer LED | [Word](material/ruta_a/clases/RA_Clase_01_Electricidad_y_primer_circuito.docx) | [md](docs/markdown/ruta_a/clases/RA_Clase_01_Electricidad_y_primer_circuito.md) |
| 2 | Mié 2 dic | El semáforo | [Word](material/ruta_a/clases/RA_Clase_02_El_semaforo.docx) | [md](docs/markdown/ruta_a/clases/RA_Clase_02_El_semaforo.md) |
| 3 | Jue 3 dic | Botones y decisiones | [Word](material/ruta_a/clases/RA_Clase_03_Botones_y_decisiones.docx) | [md](docs/markdown/ruta_a/clases/RA_Clase_03_Botones_y_decisiones.md) |
| 4 | Vie 4 dic | Señales analógicas y luz automática | [Word](material/ruta_a/clases/RA_Clase_04_Senales_analogicas_y_luz_automatica.docx) | [md](docs/markdown/ruta_a/clases/RA_Clase_04_Senales_analogicas_y_luz_automatica.md) |
| 5 | Mié 9 dic | Estación ambiental y sonido | [Word](material/ruta_a/clases/RA_Clase_05_Estacion_ambiental_y_sonido.docx) | [md](docs/markdown/ruta_a/clases/RA_Clase_05_Estacion_ambiental_y_sonido.md) |
| 6 | Jue 10 dic | Contador de visitantes | [Word](material/ruta_a/clases/RA_Clase_06_Contador_de_visitantes.docx) | [md](docs/markdown/ruta_a/clases/RA_Clase_06_Contador_de_visitantes.md) |
| 7 | Vie 11 dic | Monitor de planta y estaciones | [Word](material/ruta_a/clases/RA_Clase_07_Monitor_de_planta_y_estaciones.docx) | [md](docs/markdown/ruta_a/clases/RA_Clase_07_Monitor_de_planta_y_estaciones.md) |
| 8 | Mar 15 dic | Comedero inteligente | [Word](material/ruta_a/clases/RA_Clase_08_Comedero_inteligente.docx) | [md](docs/markdown/ruta_a/clases/RA_Clase_08_Comedero_inteligente.md) |
| 9 | Mié 16 dic | Diseño y construcción del proyecto | [Word](material/ruta_a/clases/RA_Clase_09_Diseno_y_construccion_del_proyecto.docx) | [md](docs/markdown/ruta_a/clases/RA_Clase_09_Diseno_y_construccion_del_proyecto.md) |
| 10 | Jue 17 dic | Calibración y feria tecnológica | [Word](material/ruta_a/clases/RA_Clase_10_Calibracion_y_feria_tecnologica.docx) | [md](docs/markdown/ruta_a/clases/RA_Clase_10_Calibracion_y_feria_tecnologica.md) |

### Documentos de apoyo

| # | Documento | Cuándo se usa | Word | Markdown |
|---|---|---|---|---|
| 01 | Autorización de datos, imagen y voz de menores (borrador) | Una por estudiante, antes de la primera captura o del uso de chats; requiere revisión jurídica | [Word](material/ruta_a/apoyo/RA_Apoyo_01_Autorizacion_de_datos_imagen_y_voz.docx) | [md](docs/markdown/ruta_a/apoyo/RA_Apoyo_01_Autorizacion_de_datos_imagen_y_voz.md) |
| 02 | Alistamiento antes del curso | Antes del 1 de diciembre | [Word](material/ruta_a/apoyo/RA_Apoyo_02_Alistamiento_antes_del_curso.docx) | [md](docs/markdown/ruta_a/apoyo/RA_Apoyo_02_Alistamiento_antes_del_curso.md) |
| 03 | Préstamo y devolución de material | Cada clase con material prestado | [Word](material/ruta_a/apoyo/RA_Apoyo_03_Prestamo_y_devolucion.docx) | [md](docs/markdown/ruta_a/apoyo/RA_Apoyo_03_Prestamo_y_devolucion.md) |
| 04 | Plantilla de bitácora | Una por estudiante y por clase (hasta 10) | [Word](material/ruta_a/apoyo/RA_Apoyo_04_Plantilla_de_bitacora.docx) | [md](docs/markdown/ruta_a/apoyo/RA_Apoyo_04_Plantilla_de_bitacora.md) |

Versión anterior de la autorización, reemplazada por el apoyo 01 (no entregar): [Word](material/ruta_a/apoyo/anteriores/RA_Autorizacion_de_imagen_version_corta.docx) · [md](docs/markdown/ruta_a/apoyo/anteriores/RA_Autorizacion_de_imagen_version_corta.md).

### Pendientes de verificación antes de dictar

Los montajes y programas no se han probado en una placa real.

| Clase | Verificar |
|---|---|
| 1 | Arduino IDE instalado, controlador CH340, multímetro y cables USB |
| 2 | Cantidad de LED por color en cada kit (el reto usa dos de cada uno) |
| 3 | Si el buzzer es activo o pasivo; tres pulsadores por equipo |
| 4 | Si el sensor de luz es LDR suelta o módulo; resistencia de 10 kΩ |
| 5 | Librería DHT instalada en cada computador; marcas de las patas del DHT11 y del sensor de sonido |
| 6 | Tipo y pines del display (cátodo o ánodo común); siete resistencias de 220 Ω por equipo; sensor infrarrojo con la luz del salón |
| 7 | Las tres estaciones montadas y probadas; librería LiquidCrystal I2C; tipo de LCD; voltaje y consumo de motores y ventiladores; planilla de préstamo |
| 8 | Material para maquetas y alimento seco; calibración de la LDR dentro del recipiente; montaje completo en una placa |
| 9 | Copias de la ficha de proyecto; resistencias suficientes para proyectos con display (hasta diez de 220 Ω); plantilla de código en una placa |
| 10 | Autorizaciones para fotografías; copias de formatos; número de equipos para la feria; escala de calificación según la institución |

## Ruta B · Inteligencia Artificial y Sistemas Inteligentes

### Clases

| # | Fecha | Tema | Word | Markdown |
|---|---|---|---|---|
| 1 | Mar 1 dic | ¿Esto es inteligencia artificial? | [Word](material/ruta_b/clases/RB_Clase_01_Esto_es_inteligencia_artificial.docx) | [md](docs/markdown/ruta_b/clases/RB_Clase_01_Esto_es_inteligencia_artificial.md) |
| 2 | Mié 2 dic | Hablar con la IA: prompting | [Word](material/ruta_b/clases/RB_Clase_02_Hablar_con_la_IA_prompting.docx) | [md](docs/markdown/ruta_b/clases/RB_Clase_02_Hablar_con_la_IA_prompting.md) |
| 3 | Jue 3 dic | Detectives de IA | [Word](material/ruta_b/clases/RB_Clase_03_Detectives_de_IA.docx) | [md](docs/markdown/ruta_b/clases/RB_Clase_03_Detectives_de_IA.md) |
| 4 | Vie 4 dic | Enseñar con ejemplos: imágenes | [Word](material/ruta_b/clases/RB_Clase_04_Aprender_de_ejemplos_imagenes.docx) | [md](docs/markdown/ruta_b/clases/RB_Clase_04_Aprender_de_ejemplos_imagenes.md) |
| 5 | Mié 9 dic | Gestos y sonidos | [Word](material/ruta_b/clases/RB_Clase_05_Gestos_y_sonidos.docx) | [md](docs/markdown/ruta_b/clases/RB_Clase_05_Gestos_y_sonidos.md) |
| 6 | Jue 10 dic | Sesgos y mejora del modelo | [Word](material/ruta_b/clases/RB_Clase_06_Sesgos_y_mejora_del_modelo.docx) | [md](docs/markdown/ruta_b/clases/RB_Clase_06_Sesgos_y_mejora_del_modelo.md) |
| 7 | Vie 11 dic | Datos que predicen | [Word](material/ruta_b/clases/RB_Clase_07_Datos_que_predicen.docx) | [md](docs/markdown/ruta_b/clases/RB_Clase_07_Datos_que_predicen.md) |
| 8 | Mar 15 dic | Asistentes y agentes | [Word](material/ruta_b/clases/RB_Clase_08_Asistentes_y_agentes.docx) | [md](docs/markdown/ruta_b/clases/RB_Clase_08_Asistentes_y_agentes.md) |
| 9 | Mié 16 dic | Página web y proyecto | [Word](material/ruta_b/clases/RB_Clase_09_Pagina_web_y_proyecto.docx) | [md](docs/markdown/ruta_b/clases/RB_Clase_09_Pagina_web_y_proyecto.md) |
| 10 | Jue 17 dic | Evaluación y sustentación | [Word](material/ruta_b/clases/RB_Clase_10_Evaluacion_y_sustentacion.docx) | [md](docs/markdown/ruta_b/clases/RB_Clase_10_Evaluacion_y_sustentacion.md) |

### Documentos de apoyo

| # | Documento | Cuándo se usa | Word | Markdown |
|---|---|---|---|---|
| 01 | Autorización de datos, imagen y voz de menores (borrador) | Una por estudiante, antes de la primera captura o del uso de chats; requiere revisión jurídica | [Word](material/ruta_b/apoyo/RB_Apoyo_01_Autorizacion_de_datos_imagen_y_voz.docx) | [md](docs/markdown/ruta_b/apoyo/RB_Apoyo_01_Autorizacion_de_datos_imagen_y_voz.md) |
| 02 | Alistamiento antes del curso | Antes del 1 de diciembre | [Word](material/ruta_b/apoyo/RB_Apoyo_02_Alistamiento_antes_del_curso.docx) | [md](docs/markdown/ruta_b/apoyo/RB_Apoyo_02_Alistamiento_antes_del_curso.md) |
| 03 | Préstamo y devolución de material | Cada clase con material prestado | [Word](material/ruta_b/apoyo/RB_Apoyo_03_Prestamo_y_devolucion.docx) | [md](docs/markdown/ruta_b/apoyo/RB_Apoyo_03_Prestamo_y_devolucion.md) |
| 04 | Plantilla de bitácora | Una por estudiante y por clase (hasta 10) | [Word](material/ruta_b/apoyo/RB_Apoyo_04_Plantilla_de_bitacora.docx) | [md](docs/markdown/ruta_b/apoyo/RB_Apoyo_04_Plantilla_de_bitacora.md) |

### Pendientes de verificación antes de dictar

Los programas, prompts, fórmulas y pasos de las herramientas no se han probado en la sede; solo se comprobó en un navegador la página base de la clase 9.

| Clase | Verificar |
|---|---|
| 1 | Horario; internet, cámara y acceso a Teachable Machine y Scratch en la sede; ensayo de la demostración y del programa; autorizaciones de acudientes. Los programas de Scratch y la demostración no se han probado |
| 2 | Chat elegido, condiciones vigentes de edad, autorizaciones para cuentas y acceso desde la sede. Los prompts no se han probado en un chat |
| 3 | Las 10 afirmaciones y su clave, dos fuentes por cada afirmación comprobable, fuentes impresas de respaldo y acceso al chat |
| 4 | Cámaras, acceso a Teachable Machine, un modelo de ensayo guardado y reabierto, objetos limpios y los 8 objetos de prueba por equipo. Los pasos no se han probado en la sede |
| 5 | Cámaras y micrófonos, proyectos de imagen, pose y audio, autorizaciones de imagen y voz, tarjetas del sorteo y un lugar para probar con ruido |
| 6 | Ensayo completo del experimento de fondos, cartulinas clara y oscura y 10 objetos de prueba por equipo. Los resultados del experimento no se han comprobado |
| 7 | Fórmulas y gráfico en el programa e idioma de los equipos, código de Colab (no se ha ejecutado) y datos anónimos para el reto |
| 8 | Condiciones vigentes del chat y función de instrucciones, prueba de las instrucciones de «Huellitas» y de los programas de Scratch (no se han ejecutado) |
| 9 | Página base en los computadores de la sede, copia en memoria USB, archivos de clases anteriores y, si se usa, la parte opcional con internet y cámara (no probada) |
| 10 | Autorizaciones de imagen y voz, política de la institución para borrar datos, escala de valoración y número de equipos (hasta 9 turnos de 6 minutos) |

## Estructura y formato de los documentos

### Cada clase

1. Portada: pregunta reto, objetivo, evidencia, agenda con horas y páginas, materiales o alistamiento.
2. Pasos numerados con hora y duración, según la estructura fija de 240 minutos.
3. Imágenes ilustrativas en los conceptos y montajes; en la Ruta A, los montajes incluyen tabla de conexiones.
4. Código completo y comentado, cuando la clase lo usa.
5. Frases «Para decir en clase», preguntas con respuesta esperada y avisos de «Atención».
6. Reto en equipo, solución marcada «solo docente» y errores frecuentes.
7. Bitácora, cierre y niveles de valoración.

Los documentos de apoyo son formatos y no siguen esta estructura.

### Formato

- A4, márgenes de 15 mm, Segoe UI 10,5 pt; código en Consolas.
- Azul `#0B4F8A` y naranja `#E8730C`; pie con ruta, documento y número de página.
- Estilos de Word: *Título 1* (cada paso empieza página), *Título 2*, *Lista*, *Decir en clase*, *Atencion*, *Codigo* y *Pregunta reto*.
- Idioma español.

### Revisión antes de entregar

- [ ] Existen el `.docx` y el `.md`, con el mismo texto e imágenes.
- [ ] Cada página del Word se revisó visualmente, sin cortes ni textos encimados.
- [ ] Las páginas citadas en la agenda y en las impresiones coinciden.
- [ ] Ruta A: pines, agujeros de protoboard y código coinciden entre sí.
- [ ] Se informa qué no se probó en el equipo o entorno real.
- [ ] Los índices de este README están al día.

## Flujo de trabajo

1. Editar el Word en `material/` y guardarlo.
2. Pedir al asistente que actualice el `.md` correspondiente en `docs/markdown/`.
3. Si se necesita PDF: en Word, *Archivo → Guardar como → PDF*, y guardarlo fuera del proyecto.

Para un documento nuevo: tomar el contenido del plan de la ruta, crear el Word y su `.md`, revisarlo y agregarlo al índice.

## Recursos

| Recurso | Archivo |
|---|---|
| Propuesta de instructores | [docx](recursos/institucional/2026_Propuesta_instructores_Robotica_e_IA.docx) |
| Infografía de IA | [docx](recursos/institucional/Infografia_Curso_IA.docx) · [pdf](recursos/institucional/Infografia_Curso_IA.pdf) |
| Infografía de Robótica | [docx](recursos/institucional/Infografia_Curso_Robotica.docx) · [pdf](recursos/institucional/Infografia_Curso_Robotica.pdf) |
| Infografía de Robótica ajustada | [docx](recursos/institucional/Infografia_Curso_Robotica_ajustada.docx) · [pdf](recursos/institucional/Infografia_Curso_Robotica_ajustada.pdf) |
| Kit y material prestado | [txt](recursos/kit/Informacion_Kit.txt) |
| Videos de estudio | [txt](recursos/estudio/Videos_de_estudio.txt) |
| Rutina de servomotor | [ino](laboratorios/Servomotor/Servomotor.ino) |
