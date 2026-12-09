# Material docente · Robótica y Fundamentos de Inteligencia Artificial

Dos cursos de diciembre de 2026 (carpetas `Curso_de_Robotica/` y `Curso_de_Fundamentos_de_Inteligencia_Artificial/`), cada uno con 10 sesiones de 4 horas, sus formatos de apoyo y el plan que los origina.

Las reglas de trabajo están en [CLAUDE.md](CLAUDE.md). Última actualización: 6 de diciembre de 2026.

| Ruta | Horario | Plan |
|---|---|---|
| Ruta A · Robótica y Sistemas Físicos | 8:00 a. m. a 12:00 m. | [Plan](Curso_de_Robotica/Plan_Ruta_A_Robotica.md) |
| Ruta B · Inteligencia Artificial y Sistemas Inteligentes | 2:00 a 6:00 p. m. (por confirmar) | [Plan](Curso_de_Fundamentos_de_Inteligencia_Artificial/Plan_Ruta_B_Inteligencia_Artificial.md) |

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
├── Fuentes.txt                enlaces de consulta de ambos cursos
├── 2026_Propuesta_instructores_Robotica_e_IA.docx
├── Curso_de_Robotica/         Ruta A · Robótica y Sistemas Físicos
│   ├── Plan_Ruta_A_Robotica.md
│   ├── clases/                10 guías (.docx + .md) e imagenes/Clase_NN/
│   ├── apoyo/                 formatos (.docx + .md); anteriores/: reemplazados
│   ├── recursos/              kit/, libros/, presentaciones/, imagenes/ (solo local), infografia/
│   └── laboratorios/          Arduino: Servomotor, Potenciometro_LED, Sensor_Ultrasonico, Servo_Potenciometro, Sensor_DHT11, Fotoresistencia_LED, Pulsador_LED, Lector_RFID_RC522, Powerful Leelo-Bruticus
└── Curso_de_Fundamentos_de_Inteligencia_Artificial/   Ruta B (misma estructura)
    ├── Plan_Ruta_B_Inteligencia_Artificial.md
    ├── clases/  apoyo/
    ├── recursos/              libros/, presentaciones/, modelos/, infografia/, Máscaras Imprimir.pdf
    ├── laboratorios/          Scratch/ y Datasets/ (imágenes y audios)
    └── _respaldos/            copias de Word antes de editarlos (fuera de git)
```

| Carpeta | Qué va allí | Quién la edita |
|---|---|---|
| `<curso>/clases/`, `<curso>/apoyo/` | Cada documento en Word (fuente oficial) y en Markdown (misma información), uno junto al otro | El docente, en Word; el `.md` se actualiza a partir del Word |
| `<curso>/laboratorios/` | Código de prueba | El docente |
| `<curso>/recursos/` | Insumos del curso | El docente |

Este repositorio es **público**: no incluir nombres de la institución, del lugar, de personas ni datos de estudiantes en el README ni en archivos nuevos. Los libros (`recursos/libros/`), `recursos/modelos/`, `recursos/imagenes/`, el PDF de máscaras y los datasets de `laboratorios/Datasets/` no se suben a git (derechos de autor o peso); viven solo en el equipo del docente. Excepción: `Datasets/Imágenes/natural_images/` sí está en git (origen y licencia sin verificar).

## Convenciones de nombres

| Tipo | Patrón |
|---|---|
| Clase | `RX_Clase_NN_Tema` (X = A o B; NN de 01 a 10) |
| Apoyo | `RX_Apoyo_NN_Tema` |
| Imagen | `imagenes/Clase_NN/` dentro de `clases/` |

Sin tildes ni espacios. El número de apoyo indica el mismo documento en ambas rutas: 01 autorización de datos, 02 alistamiento, 03 préstamo y devolución, 04 bitácora. El 05 (autorización de cuenta del curso) solo existe en la Ruta B.

## Ruta A · Robótica y Sistemas Físicos

### Clases

| # | Fecha | Tema | Word | Markdown |
|---|---|---|---|---|
| 1 | Mar 1 dic | Electricidad, protoboard y primer LED | [Word](Curso_de_Robotica/clases/RA_Clase_01_Electricidad_y_primer_circuito.docx) | [md](Curso_de_Robotica/clases/RA_Clase_01_Electricidad_y_primer_circuito.md) |
| 2 | Mié 2 dic | El semáforo | [Word](Curso_de_Robotica/clases/RA_Clase_02_El_semaforo.docx) | [md](Curso_de_Robotica/clases/RA_Clase_02_El_semaforo.md) |
| 3 | Jue 3 dic | Botones y decisiones | [Word](Curso_de_Robotica/clases/RA_Clase_03_Botones_y_decisiones.docx) | [md](Curso_de_Robotica/clases/RA_Clase_03_Botones_y_decisiones.md) |
| 4 | Vie 4 dic | Señales analógicas y luz automática | [Word](Curso_de_Robotica/clases/RA_Clase_04_Senales_analogicas_y_luz_automatica.docx) | [md](Curso_de_Robotica/clases/RA_Clase_04_Senales_analogicas_y_luz_automatica.md) |
| 5 | Mié 9 dic | Estación ambiental y sonido | [Word](Curso_de_Robotica/clases/RA_Clase_05_Estacion_ambiental_y_sonido.docx) | [md](Curso_de_Robotica/clases/RA_Clase_05_Estacion_ambiental_y_sonido.md) |
| 6 | Jue 10 dic | Contador de visitantes | [Word](Curso_de_Robotica/clases/RA_Clase_06_Contador_de_visitantes.docx) | [md](Curso_de_Robotica/clases/RA_Clase_06_Contador_de_visitantes.md) |
| 7 | Vie 11 dic | Monitor de planta y estaciones | [Word](Curso_de_Robotica/clases/RA_Clase_07_Monitor_de_planta_y_estaciones.docx) | [md](Curso_de_Robotica/clases/RA_Clase_07_Monitor_de_planta_y_estaciones.md) |
| 8 | Mar 15 dic | Comedero inteligente | [Word](Curso_de_Robotica/clases/RA_Clase_08_Comedero_inteligente.docx) | [md](Curso_de_Robotica/clases/RA_Clase_08_Comedero_inteligente.md) |
| 9 | Mié 16 dic | Diseño y construcción del proyecto | [Word](Curso_de_Robotica/clases/RA_Clase_09_Diseno_y_construccion_del_proyecto.docx) | [md](Curso_de_Robotica/clases/RA_Clase_09_Diseno_y_construccion_del_proyecto.md) |
| 10 | Jue 17 dic | Calibración y feria tecnológica | [Word](Curso_de_Robotica/clases/RA_Clase_10_Calibracion_y_feria_tecnologica.docx) | [md](Curso_de_Robotica/clases/RA_Clase_10_Calibracion_y_feria_tecnologica.md) |

### Documentos de apoyo

| # | Documento | Cuándo se usa | Word | Markdown |
|---|---|---|---|---|
| 01 | Autorización de datos, imagen y voz de menores (borrador) | Una por estudiante, antes de la primera captura o del uso de chats; requiere revisión jurídica | [Word](Curso_de_Robotica/apoyo/RA_Apoyo_01_Autorizacion_de_datos_imagen_y_voz.docx) | [md](Curso_de_Robotica/apoyo/RA_Apoyo_01_Autorizacion_de_datos_imagen_y_voz.md) |
| 02 | Alistamiento antes del curso | Antes del 1 de diciembre | [Word](Curso_de_Robotica/apoyo/RA_Apoyo_02_Alistamiento_antes_del_curso.docx) | [md](Curso_de_Robotica/apoyo/RA_Apoyo_02_Alistamiento_antes_del_curso.md) |
| 03 | Préstamo y devolución de material | Cada clase con material prestado | [Word](Curso_de_Robotica/apoyo/RA_Apoyo_03_Prestamo_y_devolucion.docx) | [md](Curso_de_Robotica/apoyo/RA_Apoyo_03_Prestamo_y_devolucion.md) |
| 04 | Plantilla de bitácora | Una por estudiante y por clase (hasta 10) | [Word](Curso_de_Robotica/apoyo/RA_Apoyo_04_Plantilla_de_bitacora.docx) | [md](Curso_de_Robotica/apoyo/RA_Apoyo_04_Plantilla_de_bitacora.md) |

Versión anterior de la autorización, reemplazada por el apoyo 01 (no entregar): [Word](Curso_de_Robotica/apoyo/anteriores/RA_Autorizacion_de_imagen_version_corta.docx) · [md](Curso_de_Robotica/apoyo/anteriores/RA_Autorizacion_de_imagen_version_corta.md).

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
| 1 | Mar 1 dic | ¿Esto es inteligencia artificial? | [Word](Curso_de_Fundamentos_de_Inteligencia_Artificial/clases/RB_Clase_01_Esto_es_inteligencia_artificial.docx) | [md](Curso_de_Fundamentos_de_Inteligencia_Artificial/clases/RB_Clase_01_Esto_es_inteligencia_artificial.md) |
| 2 | Mié 2 dic | Hablar con la IA: prompting | [Word](Curso_de_Fundamentos_de_Inteligencia_Artificial/clases/RB_Clase_02_Hablar_con_la_IA_prompting.docx) | [md](Curso_de_Fundamentos_de_Inteligencia_Artificial/clases/RB_Clase_02_Hablar_con_la_IA_prompting.md) |
| 3 | Jue 3 dic | Detectives de IA | [Word](Curso_de_Fundamentos_de_Inteligencia_Artificial/clases/RB_Clase_03_Detectives_de_IA.docx) | [md](Curso_de_Fundamentos_de_Inteligencia_Artificial/clases/RB_Clase_03_Detectives_de_IA.md) |
| 4 | Vie 4 dic | Enseñar con ejemplos: imágenes | [Word](Curso_de_Fundamentos_de_Inteligencia_Artificial/clases/RB_Clase_04_Aprender_de_ejemplos_imagenes.docx) | [md](Curso_de_Fundamentos_de_Inteligencia_Artificial/clases/RB_Clase_04_Aprender_de_ejemplos_imagenes.md) |
| 5 | Mié 9 dic | Gestos y sonidos | [Word](Curso_de_Fundamentos_de_Inteligencia_Artificial/clases/RB_Clase_05_Gestos_y_sonidos.docx) | [md](Curso_de_Fundamentos_de_Inteligencia_Artificial/clases/RB_Clase_05_Gestos_y_sonidos.md) |
| 6 | Jue 10 dic | Sesgos y mejora del modelo | [Word](Curso_de_Fundamentos_de_Inteligencia_Artificial/clases/RB_Clase_06_Sesgos_y_mejora_del_modelo.docx) | [md](Curso_de_Fundamentos_de_Inteligencia_Artificial/clases/RB_Clase_06_Sesgos_y_mejora_del_modelo.md) |
| 7 | Vie 11 dic | Datos que predicen | [Word](Curso_de_Fundamentos_de_Inteligencia_Artificial/clases/RB_Clase_07_Datos_que_predicen.docx) | [md](Curso_de_Fundamentos_de_Inteligencia_Artificial/clases/RB_Clase_07_Datos_que_predicen.md) |
| 8 | Mar 15 dic | Asistentes y agentes | [Word](Curso_de_Fundamentos_de_Inteligencia_Artificial/clases/RB_Clase_08_Asistentes_y_agentes.docx) | [md](Curso_de_Fundamentos_de_Inteligencia_Artificial/clases/RB_Clase_08_Asistentes_y_agentes.md) |
| 9 | Mié 16 dic | Página web y proyecto | [Word](Curso_de_Fundamentos_de_Inteligencia_Artificial/clases/RB_Clase_09_Pagina_web_y_proyecto.docx) | [md](Curso_de_Fundamentos_de_Inteligencia_Artificial/clases/RB_Clase_09_Pagina_web_y_proyecto.md) |
| 10 | Jue 17 dic | Evaluación y sustentación | [Word](Curso_de_Fundamentos_de_Inteligencia_Artificial/clases/RB_Clase_10_Evaluacion_y_sustentacion.docx) | [md](Curso_de_Fundamentos_de_Inteligencia_Artificial/clases/RB_Clase_10_Evaluacion_y_sustentacion.md) |

### Documentos de apoyo

| # | Documento | Cuándo se usa | Word | Markdown |
|---|---|---|---|---|
| 01 | Autorización de datos, imagen y voz de menores (borrador) | Una por estudiante, antes de la primera captura o del uso de chats; requiere revisión jurídica | [Word](Curso_de_Fundamentos_de_Inteligencia_Artificial/apoyo/RB_Apoyo_01_Autorizacion_de_datos_imagen_y_voz.docx) | [md](Curso_de_Fundamentos_de_Inteligencia_Artificial/apoyo/RB_Apoyo_01_Autorizacion_de_datos_imagen_y_voz.md) |
| 02 | Alistamiento antes del curso | Antes del 1 de diciembre | [Word](Curso_de_Fundamentos_de_Inteligencia_Artificial/apoyo/RB_Apoyo_02_Alistamiento_antes_del_curso.docx) | [md](Curso_de_Fundamentos_de_Inteligencia_Artificial/apoyo/RB_Apoyo_02_Alistamiento_antes_del_curso.md) |
| 03 | Préstamo y devolución de material | Cada clase con material prestado | [Word](Curso_de_Fundamentos_de_Inteligencia_Artificial/apoyo/RB_Apoyo_03_Prestamo_y_devolucion.docx) | [md](Curso_de_Fundamentos_de_Inteligencia_Artificial/apoyo/RB_Apoyo_03_Prestamo_y_devolucion.md) |
| 04 | Plantilla de bitácora | Una por estudiante y por clase (hasta 10) | [Word](Curso_de_Fundamentos_de_Inteligencia_Artificial/apoyo/RB_Apoyo_04_Plantilla_de_bitacora.docx) | [md](Curso_de_Fundamentos_de_Inteligencia_Artificial/apoyo/RB_Apoyo_04_Plantilla_de_bitacora.md) |
| 05 | Autorización de cuenta del curso (carta de 2 hojas) | Antes de crear cualquier cuenta; la familia devuelve firmada la hoja 2; sin revisión jurídica | [Word](Curso_de_Fundamentos_de_Inteligencia_Artificial/apoyo/RB_Apoyo_05_Autorizacion_de_cuenta_del_curso.docx) | [md](Curso_de_Fundamentos_de_Inteligencia_Artificial/apoyo/RB_Apoyo_05_Autorizacion_de_cuenta_del_curso.md) |
| 05 · versión larga | Autorización de cuenta del curso, borrador de 4 hojas (con datos del responsable, edades por herramienta y hoja de control interno) | Alternativa a la carta de 2 hojas; requiere revisión jurídica y completar los datos del responsable antes de enviar | [Word](Curso_de_Fundamentos_de_Inteligencia_Artificial/apoyo/RB_Apoyo_05_Autorizacion_de_cuenta_del_curso_Borrador.docx) | [md](Curso_de_Fundamentos_de_Inteligencia_Artificial/apoyo/RB_Apoyo_05_Autorizacion_de_cuenta_del_curso_Borrador.md) |

### Pendientes de verificación antes de dictar

Los programas, prompts, fórmulas y pasos de las herramientas no se han probado en la sede; solo se comprobó en un navegador la página base de la clase 9.

| Clase | Verificar |
|---|---|
| 1 | Cuentas: si la institución ofrece cuentas, entrega y recepción del apoyo 05 antes de la clase 2 y su revisión jurídica; en Colombia la cuenta propia de Google se administra desde los 14 años (revisar el permiso 7 del apoyo 01). Horario; internet, cámara y acceso a Teachable Machine y Scratch en la sede; ensayo de la demostración y del programa; autorizaciones de acudientes. Los programas de Scratch y la demostración no se han probado |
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

1. Editar el Word en `<curso>/clases/` o `<curso>/apoyo/` y guardarlo.
2. Pedir al asistente que actualice el `.md` que está junto a él.
3. Si se necesita PDF: en Word, *Archivo → Guardar como → PDF*, y guardarlo fuera del proyecto.

Para un documento nuevo: tomar el contenido del plan de la ruta, crear el Word y su `.md`, revisarlo y agregarlo al índice.

## Comandos · Demos de MediaPipe

Demos de visión por computador en el navegador. Todos los comandos se ejecutan desde la carpeta raíz del material.

### Iniciar el servidor

```bash
cd Curso_de_Fundamentos_de_Inteligencia_Artificial/recursos/modelos/mediapipe-demos-main
python3 -m http.server 5500 --bind 127.0.0.1
```

La terminal queda ocupada mientras el servidor está activo. Para detenerlo: `Ctrl+C`.

### Abrir las demos

En otra terminal:

```bash
xdg-open http://localhost:5500/gallery/
```

| Demo | Dirección |
|---|---|
| Galería (inicio) | http://localhost:5500/gallery/ |
| 1. Seguimiento de manos | http://localhost:5500/demo-1-hand-tracking/ |
| 2. Malla facial | http://localhost:5500/demo-2-face-mesh/ |
| 3. Manos y cara | http://localhost:5500/demo-3-hands-and-face/ |
| 4. Interacción | http://localhost:5500/demo-4-interaction/ |
| 5. Instrumento facial | http://localhost:5500/demo-5-face-instrument/ |

El navegador pide permiso para usar la cámara. Con menores, no capturar imagen sin autorización.

### Si algo falla

```bash
ss -ltnp | grep 5500        # ver si el puerto 5500 ya está ocupado
ls /dev/video*              # ver si el equipo detecta una cámara
```

### Alternativa con Node.js (no probada)

```bash
cd Curso_de_Fundamentos_de_Inteligencia_Artificial/recursos/modelos/mediapipe-demos-main
npm install                 # solo la primera vez; requiere internet
npm run dev
```

`npm run dev` deja el servidor visible para otros equipos de la red local. `npm run dev:https` además abre un túnel público a internet: no usarlo en clase con la cámara sin revisarlo antes.

## Recursos

### Comunes

| Recurso | Archivo |
|---|---|
| Propuesta de instructores | [docx](2026_Propuesta_instructores_Robotica_e_IA.docx) |
| Enlaces de consulta | [txt](Fuentes.txt) |

### Ruta A · Robótica

| Recurso | Archivo |
|---|---|
| Infografía del curso | [docx](Curso_de_Robotica/recursos/infografia/Infografia_Curso_Robotica.docx) · [pdf](Curso_de_Robotica/recursos/infografia/Infografia_Curso_Robotica.pdf) |
| Infografía ajustada | [docx](Curso_de_Robotica/recursos/infografia/Infografia_Curso_Robotica_ajustada.docx) · [pdf](Curso_de_Robotica/recursos/infografia/Infografia_Curso_Robotica_ajustada.pdf) |
| Kit y material prestado | [txt](Curso_de_Robotica/recursos/kit/Informacion_Kit.txt) |
| Presentación 1 · Conceptos fundamentales | [html](Curso_de_Robotica/recursos/presentaciones/Rob%C3%B3tica%20conceptos%20fundamentales.html) |
| Presentación 2 · Electrónica para robots | [html](Curso_de_Robotica/recursos/presentaciones/Electr%C3%B3nica%20para%20robots%20de%20la%20ley%20de%20Ohm%20al%20brazo%20de%20varios%20ejes.html) |
| Presentación 3 · Programación con Arduino (códigos sin probar en placa) | [html](Curso_de_Robotica/recursos/presentaciones/Programaci%C3%B3n%20de%20robots%20del%20primer%20parpadeo%20al%20comedero%20inteligente.html) |
| Presentación 4 · Motores, gas, guante y RFID (códigos sin probar en placa) | [html](Curso_de_Robotica/recursos/presentaciones/Dispositivos%20para%20robots%20de%20los%20motores%20al%20guante%20y%20el%20RFID.html) |
| Libros de consulta | `Curso_de_Robotica/recursos/libros/` (PDF) |
| Imágenes de apoyo para las presentaciones | `Curso_de_Robotica/recursos/imagenes/` |
| Rutina de servomotor | [ino](Curso_de_Robotica/laboratorios/Servomotor/Servomotor.ino) |
| Potenciómetro y LED (código para Arduino y Tinkercad, y esquema; sin probar) | [ino](Curso_de_Robotica/laboratorios/Potenciometro_LED/Potenciometro_LED.ino) · [esquema](Curso_de_Robotica/laboratorios/Potenciometro_LED/Potenciometro_LED_esquema.svg) · [bloques](Curso_de_Robotica/laboratorios/Potenciometro_LED/Potenciometro_LED_Bloques.html) · [Scratch](Curso_de_Robotica/laboratorios/Potenciometro_LED/Potenciometro_LED_Scratch.sb3) |
| Sensor ultrasónico HC-SR04 y LED (código, esquema y bloques; sin probar; el HC-SR04 es material prestado) | [ino](Curso_de_Robotica/laboratorios/Sensor_Ultrasonico/Sensor_Ultrasonico.ino) · [esquema](Curso_de_Robotica/laboratorios/Sensor_Ultrasonico/Sensor_Ultrasonico_esquema.svg) · [bloques](Curso_de_Robotica/laboratorios/Sensor_Ultrasonico/Sensor_Ultrasonico_Bloques.html) |
| Servomotor controlado con potenciómetro (código, esquema y bloques; sin probar) | [ino](Curso_de_Robotica/laboratorios/Servo_Potenciometro/Servo_Potenciometro.ino) · [esquema](Curso_de_Robotica/laboratorios/Servo_Potenciometro/Servo_Potenciometro_esquema.svg) · [bloques](Curso_de_Robotica/laboratorios/Servo_Potenciometro/Servo_Potenciometro_Bloques.html) |
| Sensor DHT11 y LED (código, esquema y bloques; sin probar; requiere la librería DHT de Adafruit) | [ino](Curso_de_Robotica/laboratorios/Sensor_DHT11/Sensor_DHT11.ino) · [esquema](Curso_de_Robotica/laboratorios/Sensor_DHT11/Sensor_DHT11_esquema.svg) · [bloques](Curso_de_Robotica/laboratorios/Sensor_DHT11/Sensor_DHT11_Bloques.html) |
| Fotorresistencia (LDR) y LED: luz nocturna (código, esquema y bloques; sin probar; requiere calibrar) | [ino](Curso_de_Robotica/laboratorios/Fotoresistencia_LED/Fotoresistencia_LED.ino) · [esquema](Curso_de_Robotica/laboratorios/Fotoresistencia_LED/Fotoresistencia_LED_esquema.svg) · [bloques](Curso_de_Robotica/laboratorios/Fotoresistencia_LED/Fotoresistencia_LED_Bloques.html) |
| Pulsador y LED: interruptor que alterna (código, esquema y bloques; sin probar) | [ino](Curso_de_Robotica/laboratorios/Pulsador_LED/Pulsador_LED.ino) · [esquema](Curso_de_Robotica/laboratorios/Pulsador_LED/Pulsador_LED_esquema.svg) · [bloques](Curso_de_Robotica/laboratorios/Pulsador_LED/Pulsador_LED_Bloques.html) |
| Lector RFID RC522 y LED (ampliación: el módulo no está en el kit ni en el préstamo; código y esquema; sin probar; requiere la librería MFRC522) | [ino](Curso_de_Robotica/laboratorios/Lector_RFID_RC522/Lector_RFID_RC522.ino) · [esquema](Curso_de_Robotica/laboratorios/Lector_RFID_RC522/Lector_RFID_RC522_esquema.svg) |
| Powerful Leelo-Bruticus (programa, placa y esquema; sin probar) | [ino](Curso_de_Robotica/laboratorios/powerful_leelo_bruticus1.ino) |

### Ruta B · Inteligencia Artificial

| Recurso | Archivo |
|---|---|
| Infografía del curso | [docx](Curso_de_Fundamentos_de_Inteligencia_Artificial/recursos/infografia/Infografia_Curso_IA.docx) · [pdf](Curso_de_Fundamentos_de_Inteligencia_Artificial/recursos/infografia/Infografia_Curso_IA.pdf) |
| Presentación 1 · Cómo aprenden las máquinas | [html](Curso_de_Fundamentos_de_Inteligencia_Artificial/recursos/presentaciones/Inteligencia%20artificial%20c%C3%B3mo%20aprenden%20las%20m%C3%A1quinas.html) |
| Presentación 2 · IA en acción (códigos y demos sin probar) | [html](Curso_de_Fundamentos_de_Inteligencia_Artificial/recursos/presentaciones/Inteligencia%20artificial%20en%20acci%C3%B3n%20entrena%20verifica%20y%20crea.html) |
| Presentación 3 · La IA que ve: del píxel al detector (códigos y proyectos sin probar) | [html](Curso_de_Fundamentos_de_Inteligencia_Artificial/recursos/presentaciones/Inteligencia%20artificial%20que%20ve%20del%20p%C3%ADxel%20al%20detector.html) |
| Libros de consulta | `Curso_de_Fundamentos_de_Inteligencia_Artificial/recursos/libros/` (PDF) |
| Curso de visión por computador (OpenCV, en Docker) | [compose.yml](Curso_de_Fundamentos_de_Inteligencia_Artificial/recursos/modelos/Computer-Vision-Course-main/compose.yml), con las instrucciones de uso |
| Demos de MediaPipe, YOLO y Vision Tracker | `Curso_de_Fundamentos_de_Inteligencia_Artificial/recursos/modelos/` |
| Programas de Scratch | `Curso_de_Fundamentos_de_Inteligencia_Artificial/laboratorios/Scratch/` |
| Datasets de imágenes y audios | `Curso_de_Fundamentos_de_Inteligencia_Artificial/laboratorios/Datasets/` |
| Máscaras para imprimir (23 páginas; sin asignar con certeza a una clase) | [pdf](Curso_de_Fundamentos_de_Inteligencia_Artificial/recursos/M%C3%A1scaras%20Imprimir.pdf) |
