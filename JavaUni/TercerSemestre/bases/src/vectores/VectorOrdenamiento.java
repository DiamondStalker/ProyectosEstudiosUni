package vectores;

/**
 * Ordenamiento de vectores (método de la burbuja).
 *
 * Se comparan pares de componentes vecinas y, si están en el orden equivocado,
 * se intercambian usando una variable auxiliar. Tras cada pasada completa del
 * for interno, el mayor de los elementos que quedan "sube" hasta su posición final.
 *
 *   - for externo (k): cuántas pasadas se hacen (length - 1).
 *   - for interno (f): cuántas comparaciones; se reduce en k porque los últimos
 *     k elementos ya quedaron ordenados.
 *
 * Para números se compara con >. Para String NO se puede usar >, se usa
 * compareTo: devuelve > 0 si el primero es mayor alfabéticamente, 0 si son
 * iguales y < 0 si es menor. (Ojo: distingue mayúsculas de minúsculas.)
 */
public class VectorOrdenamiento {

    private int[] numeros;
    private String[] paises;

    public void cargarNumeros(int[] valores) {
        numeros = valores.clone();
    }

    public void cargarPaises(String[] valores) {
        paises = valores.clone();
    }

    /** Ordena numeros de menor a mayor. */
    public void ordenarNumeros() {
        for (int k = 0; k < numeros.length - 1; k++) {
            for (int f = 0; f < numeros.length - 1 - k; f++) {
                if (numeros[f] > numeros[f + 1]) {
                    int aux = numeros[f];
                    numeros[f] = numeros[f + 1];
                    numeros[f + 1] = aux;
                }
            }
        }
    }

    /** Ordena paises alfabéticamente. */
    public void ordenarPaises() {
        for (int k = 0; k < paises.length - 1; k++) {
            for (int f = 0; f < paises.length - 1 - k; f++) {
                if (paises[f].compareTo(paises[f + 1]) > 0) {
                    String aux = paises[f];
                    paises[f] = paises[f + 1];
                    paises[f + 1] = aux;
                }
            }
        }
    }

    /** Verifica si numeros está ordenado de menor a mayor. */
    public boolean numerosEstanOrdenados() {
        for (int f = 0; f < numeros.length - 1; f++) {
            if (numeros[f + 1] < numeros[f]) {
                return false;
            }
        }
        return true;
    }

    public void imprimirNumeros() {
        for (int f = 0; f < numeros.length; f++) {
            System.out.print(numeros[f] + " ");
        }
        System.out.println();
    }

    public void imprimirPaises() {
        for (int f = 0; f < paises.length; f++) {
            System.out.print(paises[f] + " ");
        }
        System.out.println();
    }

    public static void main(String[] args) {
        VectorOrdenamiento vo = new VectorOrdenamiento();

        vo.cargarNumeros(new int[]{42, 7, 19, 88, 3, 56});
        System.out.print("Numeros originales: ");
        vo.imprimirNumeros();
        System.out.println("Estan ordenados? " + vo.numerosEstanOrdenados());
        vo.ordenarNumeros();
        System.out.print("Numeros ordenados:  ");
        vo.imprimirNumeros();
        System.out.println("Estan ordenados? " + vo.numerosEstanOrdenados());
        System.out.println();

        vo.cargarPaises(new String[]{"Peru", "Argentina", "Colombia", "Brasil", "Chile"});
        System.out.print("Paises originales: ");
        vo.imprimirPaises();
        vo.ordenarPaises();
        System.out.print("Paises ordenados:  ");
        vo.imprimirPaises();
    }
}
