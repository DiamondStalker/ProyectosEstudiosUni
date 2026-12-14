# .contex — contexto del proyecto para Claude

Esta carpeta guarda notas en markdown para que Claude las use como contexto cuando
se le pida algo sobre **Java** en este repositorio (`ProyectosEstudiosUni`).

## Instrucción para Claude

Cuando el usuario pregunte o pida algo relacionado con Java en este proyecto:

1. Lee SIEMPRE `convenciones-de-codigo.md` y `proyecto-estructura-y-modulos.md`.
2. Busca el tema en la tabla de abajo y lee el archivo de `javaya/` que corresponda.
   El curso de referencia es https://www.tutorialesprogramacionya.com/javaya/
3. Si hace falta leer la lección original, sigue las notas de `javaya/00-indice-general.md`
   (la herramienta de fetch solo abre URLs que ya aparecieron en la conversación).
4. Crea el código con las convenciones del proyecto. El código del sitio es de su autor:
   se usa como guía de temas y enfoque, NO se copia literal; se escribe código propio.
5. Antes de responder, compila y ejecuta el código en el entorno de Claude (ver
   `proyecto-estructura-y-modulos.md`, sección "Cómo verificar") y di honestamente qué
   se verificó y qué no (Claude no puede ejecutar nada en el PC del usuario).
6. Si se crea o cambia algo (módulo, clase, tema cubierto), actualiza estos archivos.

## Archivos de esta carpeta

| Archivo | Contenido |
|---|---|
| `README.md` | Este índice y las instrucciones de uso. |
| `proyecto-estructura-y-modulos.md` | Cómo está montado el proyecto en IntelliJ, cómo se crean los módulos para que funcionen, módulos existentes, cómo verificar. |
| `convenciones-de-codigo.md` | Estilo y reglas para el código que se genera. |
| `javaya/` | Índice del curso JavaYa (107 lecciones) dividido por bloques, con enlaces y estado. |

## Tabla tema -> archivo

| Si el pedido trata de... | Lecciones | Archivo |
|---|---|---|
| Visión general del curso, enlaces, estado de avance | 1-107 | `javaya/00-indice-general.md` |
| Instalación, variables, condicionales, bucles, String básico | 1-13 | `javaya/01-fundamentos.md` |
| Clases, objetos, métodos, constructores, clase String, colaboración, herencia | 14, 15, 26-29 | `javaya/02-clases-y-objetos.md` |
| Vectores, vectores paralelos, ordenamiento, matrices, matrices irregulares | 16-25 | `javaya/03-vectores-y-matrices.md` |
| Listas, pilas, colas, listas genéricas, ordenadas, dobles, circulares | 40-49 | `javaya/04-listas-pilas-colas.md` |
| Recursividad y árboles binarios | 50-54 | `javaya/05-recursividad-y-arboles.md` |
| Swing, interfaces gráficas, Graphics, gráficos estadísticos | 30-39, 55-58 | `javaya/06-swing-y-graficos.md` |
| JDBC y MySQL | 59-61 | `javaya/07-jdbc-mysql.md` |
| switch, for-each, static, final, enum, envoltorios, operador `?:` | 62-68, 80 | `javaya/08-lenguaje-adicional.md` |
| Clases genéricas y colecciones de Java (Stack, Queue, List, Set, Map) | 69-76 | `javaya/09-genericos-y-colecciones.md` |
| Paquetes y archivos Jar | 77-79 | `javaya/10-paquetes-y-jar.md` |
| Excepciones | 81-86 | `javaya/11-excepciones.md` |
| Abstractas, finales, anidadas, polimorfismo, interfaces, Object, anotaciones | 87-99 | `javaya/12-poo-avanzada.md` |
| Hilos (Thread, synchronized) | 100-102 | `javaya/13-hilos.md` |
| Servlets y web con Tomcat | 103-107 | `javaya/14-servlets-web.md` |

## Mantenimiento

- Cada archivo de `javaya/` tiene una sección "Estado" por lección: `cubierto` (ya hay código
  en un módulo), `leído` (se revisó la lección pero no hay código) o `pendiente`.
- Al crear código para un tema nuevo, cambia su estado y anota en qué clase/módulo quedó.
- Esta carpeta está sin ignorar en `.gitignore`, así que se versiona con el repositorio.
