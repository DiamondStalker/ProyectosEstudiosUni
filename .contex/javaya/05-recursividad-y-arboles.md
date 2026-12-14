# Bloque 5 — Recursividad y árboles (lecciones 50 a 54)

Estado:
- Recursividad (50, 51): **pendiente** (solo títulos).
- Árboles (52, 53, 54): **cubierto** parcialmente en `bases/src/arboles/ArbolBinarioOrdenado.java`.
  Las tres lecciones se leyeron en detalle.

URL: `https://www.tutorialesprogramacionya.com/javaya/detalleconcepto.php?punto=<N>&codigo=<C>&inicio=<I>`

| N | Título | codigo | inicio | Estado |
|---|---|---|---|---|
| 50 | Recursividad: conceptos básicos | 123 | 40 | pendiente |
| 51 | Recursividad: problemas donde conviene aplicarla | 124 | 40 | pendiente |
| 52 | Conceptos de árboles | 125 | 40 | leída |
| 53 | Inserción de nodos y recorrido de un árbol binario | 126 | 40 | cubierto |
| 54 | Implementación en Java de un árbol binario ordenado | 127 | 40 | cubierto |

## Notas de lo leído (en palabras propias)

### Conceptos (lección 52)
- Un árbol es una estructura no lineal formada por nodos. Hay una raíz y de ella cuelgan los
  demás nodos. Un nodo sin hijos es una **hoja**; los que tienen hijos son **interiores**.
- **Nivel**: la raíz está en el nivel 1 y cada generación baja un nivel. **Altura**: el mayor
  nivel del árbol. **Grado** de un nodo: cuántos hijos tiene; el grado del árbol es el mayor de
  los grados de sus nodos.
- **Binario**: cada nodo tiene como máximo dos hijos. **Ordenado** (de búsqueda): lo que hay a la
  izquierda de un nodo es menor y lo de la derecha es mayor.
- **Perfectamente equilibrado**: en cada nodo, los subárboles izquierdo y derecho difieren a lo
  sumo en un nodo. **Completo**: todas las hojas están en los dos últimos niveles.
  (Estas dos propiedades solo se explican como teoría; no hay código en `bases`.)

### Inserción y recorridos (lección 53)
- Para insertar se compara con la raíz y se baja por la izquierda si el dato es menor o por la
  derecha si es mayor, hasta llegar a un lugar vacío donde se cuelga el nodo nuevo.
- Recorridos (se escriben con recursividad, porque cada subárbol es un árbol):
  - Preorden: raíz, izquierdo, derecho.
  - Entreorden: izquierdo, raíz, derecho (en un árbol ordenado sale de menor a mayor).
  - Postorden: izquierdo, derecho, raíz.
- Ejemplo con la inserción 400, 100, 200, 700, 50, 75:
  preorden `400 100 50 75 200 700`, entreorden `50 75 100 200 400 700`,
  postorden `75 50 200 100 700 400`.

### Implementación (lección 54)
- Clase con un nodo interno (`info`, `izq`, `der`) y una referencia `raiz`.
- Métodos básicos: insertar, imprimir en los tres órdenes. Segundo ejercicio: no permitir
  duplicados, contar nodos y hojas, imprimir mostrando el nivel de cada nodo, calcular la
  altura, hallar mayor y menor, y borrar el menor.

## Qué hay implementado en `ArbolBinarioOrdenado`

`insertar` (devuelve `false` si ya existía), `existe`, `preorden`, `entreorden`, `postorden`
(devuelven `String`), `entreordenConNivel`, `cantidad`, `cantidadHojas`, `altura`, `mayor`,
`menor`, `borrarMenor`, `estaVacio`. Verificado con el ejemplo de arriba: 6 nodos, 3 hojas,
altura 4, y tras `borrarMenor` el entreorden es `75 100 200 400 700`.

## Pendiente / ideas para ampliar

- Recursividad (50, 51): factorial, Fibonacci, torres de Hanoi, recorridos recursivos.
- Árbol: borrado de un nodo cualquiera (hoja, un hijo, dos hijos), comprobar si está
  equilibrado o completo, recorrido por niveles, `borrarMayor`.
