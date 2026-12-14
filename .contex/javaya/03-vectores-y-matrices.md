# Bloque 3 — Vectores y matrices (lecciones 16 a 25)

Estado: **cubierto** en el módulo `bases` (paquetes `vectores` y `matrices`).
Se leyeron en detalle las lecciones 16, 20, 22 y 25; las demás se implementaron a partir del título.

URL: `https://www.tutorialesprogramacionya.com/javaya/detalleconcepto.php?punto=<N>&codigo=<C>&inicio=<I>`

| N | Título | codigo | inicio | Estado | Dónde está el código |
|---|---|---|---|---|---|
| 16 | Estructura de datos tipo vector | 89 | 0 | cubierto (leída) | `vectores/VectorBasico` |
| 17 | Vector (tamaño de un vector) | 90 | 0 | cubierto | `vectores/VectorBasico` (usa `length`) |
| 18 | Vectores paralelos | 91 | 0 | cubierto | `vectores/VectoresParalelos` |
| 19 | Vectores (mayor y menor elemento) | 92 | 0 | cubierto | `vectores/VectorMayorMenor` |
| 20 | Vectores (ordenamiento) | 93 | 0 | cubierto (leída) | `vectores/VectorOrdenamiento` |
| 21 | Vectores (ordenamiento con vectores paralelos) | 94 | 20 | cubierto | `vectores/VectoresParalelos.ordenarPorSueldo` |
| 22 | Estructura de datos tipo matriz | 95 | 20 | cubierto (leída) | `matrices/MatrizBasica` |
| 23 | Matrices (cantidad de filas y columnas) | 96 | 20 | cubierto | `matrices/MatrizBasica` (`length`, `mat[0].length`) |
| 24 | Matrices y vectores paralelos | 97 | 20 | cubierto | `matrices/InasistenciasEmpleados` |
| 25 | Matrices irregulares | 98 | 20 | cubierto (leída) | `matrices/MatrizIrregular` |

## Notas de lo leído (en palabras propias)

### Vector (lección 16)
- Un vector guarda varios datos del mismo tipo bajo un solo nombre; sirve para conservar los
  datos y reutilizarlos (por ejemplo calcular un promedio y luego comparar cada dato con él).
- Se declara `tipo[] nombre;`, se crea con `new tipo[n]` y se accede con `nombre[i]`.
  Los subíndices van de 0 a `n-1`. Los datos viven solo mientras corre el programa.
- Problemas típicos del curso: guardar sueldos, alturas con promedio y conteo de mayores y
  menores, dos vectores sumados componente a componente, comparar promedios, ver si un vector
  está ordenado.

### Ordenamiento (lección 20)
- Método de la burbuja: se comparan elementos vecinos y se intercambian con una variable
  auxiliar si están al revés. El `for` externo hace `n-1` pasadas; el interno se acorta en una
  posición por cada pasada porque el final ya queda ordenado.
- Para `String` no sirve `>`: se usa `compareTo` (positivo si el primero va después, 0 si son
  iguales, negativo si va antes). Distingue mayúsculas de minúsculas.

### Matriz (lección 22)
- `tipo[][] mat = new tipo[filas][columnas]`; se accede con dos subíndices `mat[f][c]`.
- Se recorre con dos `for` anidados: el externo por filas y el interno por columnas; al
  terminar el interno se hace el salto de línea para imprimir fila a fila.
- Casos tratados: diagonal principal (`mat[k][k]`), primera y última fila, primera columna,
  cargar recorriendo por columnas (se intercambian los `for`).
- Filas = `mat.length`; columnas = `mat[0].length`.

### Matriz irregular (lección 25)
- Se crea indicando solo las filas (`new int[filas][]`) y luego cada fila con su propio tamaño
  (`mat[f] = new int[n]`).
- Se recorre usando `mat[f].length` de cada fila. Pedir una columna que la fila no tiene lanza
  `ArrayIndexOutOfBoundsException`.
- Ejercicios del curso: matriz triangular y empleados con los días que faltaron cada uno.

## Pendiente / ideas para ampliar

- Suma y producto de matrices, transpuesta, búsqueda en vectores (lineal y binaria),
  ordenamiento por selección e inserción, vectores de objetos.
