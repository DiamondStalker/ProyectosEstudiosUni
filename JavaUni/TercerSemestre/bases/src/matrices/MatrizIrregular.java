package matrices;

/**
 * MATRIZ IRREGULAR: cada fila puede tener una cantidad distinta de columnas.
 *
 * Java trata a cada fila como un vector independiente, por eso se crea en dos pasos:
 *
 *   int[][] mat = new int[3][];   // 1) solo la cantidad de filas
 *   mat[0] = new int[2];          // 2) cada fila con su propio tamaño
 *   mat[1] = new int[4];
 *   mat[2] = new int[3];
 *
 * Como las filas miden distinto, hay que recorrer cada una con su propio
 * length: mat[f].length (NO un número fijo de columnas).
 * Acceder a una posición que no existe lanza ArrayIndexOutOfBoundsException.
 */
public class MatrizIrregular {

    private int[][] mat;

    /** Crea una fila por cada tamaño recibido. Los valores son fila*10 + columna. */
    public void crearConTamanos(int[] tamanos) {
        mat = new int[tamanos.length][];
        for (int f = 0; f < mat.length; f++) {
            mat[f] = new int[tamanos[f]];
            for (int c = 0; c < mat[f].length; c++) {
                mat[f][c] = f * 10 + c;
            }
        }
    }

    /** Matriz triangular: la fila 0 tiene 1 elemento, la fila 1 tiene 2, y así sucesivamente. */
    public void crearTriangular(int filas) {
        mat = new int[filas][];
        for (int f = 0; f < mat.length; f++) {
            mat[f] = new int[f + 1];
            for (int c = 0; c < mat[f].length; c++) {
                mat[f][c] = c + 1;
            }
        }
    }

    public int cantidadFilas() {
        return mat.length;
    }

    public int cantidadElementosDeFila(int fila) {
        return mat[fila].length;
    }

    public int valorEn(int fila, int columna) {
        return mat[fila][columna];
    }

    public void imprimir() {
        for (int f = 0; f < mat.length; f++) {
            for (int c = 0; c < mat[f].length; c++) {
                System.out.printf("%4d", mat[f][c]);
            }
            System.out.println();
        }
    }

    public static void main(String[] args) {
        MatrizIrregular mi = new MatrizIrregular();

        mi.crearConTamanos(new int[]{2, 4, 3});
        System.out.println("Matriz irregular con filas de 2, 4 y 3 elementos:");
        mi.imprimir();
        System.out.println("Cantidad de filas: " + mi.cantidadFilas());
        for (int f = 0; f < mi.cantidadFilas(); f++) {
            System.out.println("Elementos de la fila " + f + ": " + mi.cantidadElementosDeFila(f));
        }

        try {
            mi.valorEn(0, 2);   // la fila 0 solo tiene las columnas 0 y 1
        } catch (ArrayIndexOutOfBoundsException e) {
            System.out.println("Error esperado: la fila 0 no tiene columna 2");
        }
        System.out.println();

        mi.crearTriangular(5);
        System.out.println("Matriz triangular de 5 filas:");
        mi.imprimir();
    }
}
