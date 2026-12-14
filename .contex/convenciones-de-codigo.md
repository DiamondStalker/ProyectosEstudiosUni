# Convenciones de código para este proyecto

Reglas que Claude sigue al generar código Java aquí.

## Origen del contenido

- El curso JavaYa (tutorialesprogramacionya.com/javaya) es la referencia de **temas, orden y
  enfoque didáctico**. Su código tiene derechos de autor: **no se copia literal**. Se escribe
  código propio que implemente los mismos conceptos.
- Las explicaciones se redactan con palabras propias, no se transcriben.

## Estilo

- Idioma: español para comentarios, nombres de clases y de métodos (`ArbolBinarioOrdenado`,
  `insertar`, `imprimirEntreorden`...). Nombres de variables cortos y consistentes con el curso
  cuando es idiomático: `info`, `izq`, `der`, `raiz`, `reco`, `f` (fila/índice), `c` (columna),
  `k` (pasadas externas), `mat`, `vec`.
- Una clase por concepto, con:
  - un comentario Javadoc inicial que explica el concepto y los pasos clave,
  - atributos `private`,
  - métodos pequeños y con una sola responsabilidad,
  - un `main` de demostración con **datos fijos** (sin `Scanner`), para que se ejecute en
    IntelliJ sin pedir nada. Si el usuario pide entrada por teclado, añadir una versión con
    `Scanner` aparte, sin quitar la demo.
- Preferir `for` con índice explícito en los temas básicos de vectores/matrices (es lo que
  enseña el curso); usar construcciones más modernas solo si el tema las exige.
- Para estados inválidos lanzar `IllegalArgumentException` o `IllegalStateException` con mensaje
  claro (ya se usan en `bases`).
- Java 17 como máximo (el proyecto usa JDK 17). No usar APIs ni sintaxis posteriores.

## Organización

- Módulo `bases`: un paquete por tema bajo `bases/src/` (`vectores`, `matrices`, `arboles`, ...).
  Los paquetes siguen el nombre del tema en minúsculas y sin tildes.
- `bases/src/Main.java` (paquete por defecto) ejecuta todas las demos. Al crear una clase
  nueva con `main`, agregarla ahí: `import` + llamada bajo un `titulo("...")`.
- Módulos de ejercicios sueltos (como `practicar`, `Retos`) usan el paquete por defecto.
- Antes de crear un módulo nuevo, seguir la receta de `proyecto-estructura-y-modulos.md`.

## Texto y codificación

- Archivos en UTF-8.
- Los textos que imprime el programa van **sin tildes ni eñes** (por la consola de Windows).
  Los comentarios sí pueden llevar tildes.

## Flujo de trabajo de Claude

1. Leer estos contextos (`.contex/README.md` indica cuáles).
2. Si el pedido es de un tema del curso, leer la lección original si hace falta.
3. Escribir el código en el disco del usuario con las herramientas de Filesystem.
4. Compilar y ejecutar en el entorno de Claude (ver `proyecto-estructura-y-modulos.md`).
5. Responder en español, corto, indicando qué se creó, qué se verificó y qué falta que pruebe
   el usuario en IntelliJ.
6. Actualizar `.contex/` (estado de la lección, módulo/clases nuevas).
7. No hacer cambios fuera de lo pedido (por ejemplo, no borrar módulos sin que se pida).
