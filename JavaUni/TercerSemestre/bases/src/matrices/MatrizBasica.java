package matrices;

/**
 * MATRIZ (arreglo bidimensional).
 *
 * Guarda datos del MISMO tipo organizados en filas y columnas. Se accede con
 * DOS subíndices: mat[fila][columna]. Ambos empiezan en 0.
 *
 *   - Declarar:  int[][] mat;
 *   - Crear:     mat = new int[3][4];   // 3 filas, 4 columnas
 *   - Filas:     mat.length
 *   - Columnas:  mat[0].length  (Java ve cada fila como un vector)
 *
 * Se recorre con dos for anidados: el externo para las filas y el interno para
 * las columnas. Cada vuelta completa del interno recorre UNA fila.
 */
public class MatrizBasica {

    private int[][] mat;

    /** Crea la matriz y la llena con 1, 2, 3... recorriendo fila por fila. */
    public void crearPorFilas(int filas, int columnas) {
        mat = new int[filas][columnas];
        int valor = 1;
        for (int f = 0; f < mat.length; f++) {
            for (int c = 0; c < mat[f].length; c++) {
                mat[f][c] = valor;
                valor++;
            }
        }
    }

    /** Igual que la anterior, pero recorriendo columna por columna (se invierten los for). */
    public void crearPorColumnas(int filas, int columnas) {
        mat = new int[filas][columnas];
        int valor = 1;
        for (int c = 0; c < columnas; c++) {
            for (int f = 0; f < filas; f++) {
                mat[f][c] = valor;
                valor++;
            }
        }
    }

    public int cantidadFilas() {
        return mat.length;
    }

    public int cantidadColumnas() {
        return mat[0].length;
    }

    public void imprimir() {
        for (int f = 0; f < mat.length; f++) {
            for (int c = 0; c < mat[f].length; c++) {
                System.out.printf("%4d", mat[f][c]);
            }
            System.out.println();   // salto de línea al terminar cada fila
        }
    }

    /** Elementos donde fila == columna. Con una matriz cuadrada llega a la esquina opuesta. */
    public void imprimirDiagonalPrincipal() {
        int limite = Math.min(mat.length, mat[0].length);
        for (int k = 0; k < limite; k++) {
            System.out.print(mat[k][k] + " ");
        }
        System.out.println();
    }

    /** Diagonal que va de arriba a la derecha hacia abajo a la izquierda (matriz cuadrada). */
    public void imprimirDiagonalSecundaria() {
        int n = mat.length;
        for (int k = 0; k < n; k++) {
            System.out.print(mat[k][n - 1 - k] + " ");
        }
        System.out.println();
    }

    public void imprimirPrimeraFila() {
        for (int c = 0; c < mat[0].length; c++) {
            System.out.print(mat[0][c] + " ");
        }
        System.out.println();
    }

    public void imprimirUltimaFila() {
        int ultima = mat.length - 1;
        for (int c = 0; c < mat[ultima].length; c++) {
            System.out.print(mat[ultima][c] + " ");
        }
        System.out.println();
    }

    public void imprimirPrimeraColumna() {
        for (int f = 0; f < mat.length; f++) {
            System.out.print(mat[f][0] + " ");
        }
        System.out.println();
    }

    /** Suma de una fila completa: el subíndice de fila queda fijo y recorre las columnas. */
    public int sumaDeFila(int fila) {
        int suma = 0;
        for (int c = 0; c < mat[fila].length; c++) {
            suma = suma + mat[fila][c];
        }
        return suma;
    }

    /** Suma de una columna completa: el subíndice de columna queda fijo y recorre las filas. */
    public int sumaDeColumna(int columna) {
        int suma = 0;
        for (int f = 0; f < mat.length; f++) {
            suma = suma + mat[f][columna];
        }
        return suma;
    }

    public static void main(String[] args) {
        MatrizBasica m = new MatrizBasica();

        m.crearPorFilas(3, 4);
        System.out.println("Matriz de " + m.cantidadFilas() + " filas por " + m.cantidadColumnas() + " columnas:");
        m.imprimir();
        System.out.print("Primera fila: ");
        m.imprimirPrimeraFila();
        System.out.print("Ultima fila: ");
        m.imprimirUltimaFila();
        System.out.print("Primera columna: ");
        m.imprimirPrimeraColumna();
        System.out.println("Suma de la fila 1: " + m.sumaDeFila(1));
        System.out.println("Suma de la columna 2: " + m.sumaDeColumna(2));
        System.out.println();

        m.crearPorFilas(4, 4);
        System.out.println("Matriz cuadrada 4x4:");
        m.imprimir();
        System.out.print("Diagonal principal: ");
        m.imprimirDiagonalPrincipal();
        System.out.print("Diagonal secundaria: ");
        m.imprimirDiagonalSecundaria();
        System.out.println();

        m.crearPorColumnas(2, 5);
        System.out.println("Matriz 2x5 cargada por columnas:");
        m.imprimir();
    }
}
