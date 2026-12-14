# JavaYa — índice general

- Sitio: https://www.tutorialesprogramacionya.com/javaya/
- Curso en español para aprender a programar desde cero con Java: parte de diagramas de flujo
  y avanza hasta objetos, estructuras de datos, colecciones, excepciones, hilos y servlets.
- 107 lecciones, 20 por página de índice. Está orientado a **Eclipse** (el proyecto usa IntelliJ).
- Al final del índice enlaza a otros cursos del sitio: Spring Boot y Patrones de Diseño.
- Revisado el índice completo el 12/12/2026.

## Cómo llegar a una lección

Las páginas de índice son:

| Páginas | URL |
|---|---|
| Lecciones 1-20 | https://www.tutorialesprogramacionya.com/javaya/ |
| 21-40 | https://www.tutorialesprogramacionya.com/javaya/index.php?inicio=20 |
| 41-60 | https://www.tutorialesprogramacionya.com/javaya/index.php?inicio=40 |
| 61-80 | https://www.tutorialesprogramacionya.com/javaya/index.php?inicio=60 |
| 81-100 | https://www.tutorialesprogramacionya.com/javaya/index.php?inicio=80 |
| 101-107 | https://www.tutorialesprogramacionya.com/javaya/index.php?inicio=100 |

Cada lección sigue este patrón (los valores de `codigo` están en los archivos por bloque):

```
https://www.tutorialesprogramacionya.com/javaya/detalleconcepto.php?punto=<N>&codigo=<C>&inicio=<I>
```

donde `<I>` es el inicio de la página de índice (0, 20, 40, 60, 80 o 100).

**Aviso para Claude (herramienta web_fetch):** solo abre URLs que ya aparecieron en la
conversación (las dio el usuario o salieron en un resultado anterior). En una conversación
nueva hay que abrir primero la página principal, luego la página de índice que corresponda y
recién después la lección. Si una URL es rechazada, volver a abrir la principal y reintentar.

## Bloques y estado

Estado: `cubierto` = ya hay código en un módulo, `pendiente` = sin trabajar.

| Bloque | Lecciones | Archivo | Estado |
|---|---|---|---|
| Fundamentos | 1-13 | `01-fundamentos.md` | pendiente |
| Clases y objetos | 14, 15, 26-29 | `02-clases-y-objetos.md` | pendiente |
| Vectores y matrices | 16-25 | `03-vectores-y-matrices.md` | **cubierto** (módulo `bases`) |
| Listas, pilas y colas | 40-49 | `04-listas-pilas-colas.md` | pendiente |
| Recursividad y árboles | 50-54 | `05-recursividad-y-arboles.md` | árboles **cubierto** parcial; recursividad pendiente |
| Swing y gráficos | 30-39, 55-58 | `06-swing-y-graficos.md` | pendiente |
| JDBC con MySQL | 59-61 | `07-jdbc-mysql.md` | pendiente |
| Lenguaje adicional | 62-68, 80 | `08-lenguaje-adicional.md` | pendiente |
| Genéricos y colecciones | 69-76 | `09-genericos-y-colecciones.md` | pendiente |
| Paquetes y Jar | 77-79 | `10-paquetes-y-jar.md` | pendiente (`bases` ya usa paquetes) |
| Excepciones | 81-86 | `11-excepciones.md` | pendiente (uso básico en `bases`) |
| POO avanzada | 87-99 | `12-poo-avanzada.md` | pendiente |
| Hilos | 100-102 | `13-hilos.md` | pendiente |
| Servlets y web | 103-107 | `14-servlets-web.md` | pendiente |

## Lecciones leídas en detalle

Solo se leyó el contenido completo de las lecciones **16, 20, 22, 25, 52, 53 y 54**. Sus notas
están en `03-vectores-y-matrices.md` y `05-recursividad-y-arboles.md`. De todas las demás se
conoce únicamente el título; antes de apoyarse en su contenido hay que abrirlas.

## Sugerencia de orden para seguir en `bases`

1. Listas, pilas y colas (40-49) y recursividad (50-51): conectan directo con los árboles.
2. Colecciones de Java (69-76): las mismas estructuras ya implementadas en la librería.
3. Excepciones (81-86) y POO avanzada (87-99).
