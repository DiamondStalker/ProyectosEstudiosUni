package vectores;

/**
 * VECTOR (arreglo unidimensional).
 *
 * Es una estructura que guarda un conjunto de datos del MISMO tipo bajo un solo
 * nombre. Cada elemento (componente) se accede con un subíndice entre corchetes.
 * Los subíndices empiezan en 0 y llegan hasta length - 1.
 *
 * Pasos para usar un vector:
 *   1. Declararlo:        double[] alturas;
 *   2. Crearlo con new:   alturas = new double[5];   (reserva espacio para 5 valores)
 *   3. Acceder a un dato: alturas[0] = 1.70;
 *   4. Recorrerlo con un for que llega hasta alturas.length
 */
public class VectorBasico {

    private double[] alturas;

    /** Crea el vector y copia en él los valores recibidos. */
    public void cargar(double[] valores) {
        alturas = new double[valores.length];
        for (int f = 0; f < alturas.length; f++) {
            alturas[f] = valores[f];
        }
    }

    /** Recorre el vector componente por componente. */
    public void imprimir() {
        for (int f = 0; f < alturas.length; f++) {
            System.out.println("alturas[" + f + "] = " + alturas[f]);
        }
    }

    /** Acumula todos los elementos y divide por la cantidad. */
    public double promedio() {
        double suma = 0;
        for (int f = 0; f < alturas.length; f++) {
            suma = suma + alturas[f];
        }
        return suma / alturas.length;
    }

    public int contarMayoresAlPromedio() {
        double prom = promedio();
        int cant = 0;
        for (int f = 0; f < alturas.length; f++) {
            if (alturas[f] > prom) {
                cant++;
            }
        }
        return cant;
    }

    public int contarMenoresAlPromedio() {
        double prom = promedio();
        int cant = 0;
        for (int f = 0; f < alturas.length; f++) {
            if (alturas[f] < prom) {
                cant++;
            }
        }
        return cant;
    }

    public static void main(String[] args) {
        // Un vector recién creado se llena con el valor por defecto del tipo (0 en int).
        int[] recienCreado = new int[3];
        System.out.println("Vector recien creado: " + recienCreado[0] + " " + recienCreado[1] + " " + recienCreado[2]);
        System.out.println("Tamano del vector (length): " + recienCreado.length);
        System.out.println();

        VectorBasico vb = new VectorBasico();
        vb.cargar(new double[]{1.70, 1.62, 1.85, 1.58, 1.74});
        vb.imprimir();
        System.out.printf("Promedio de alturas: %.3f%n", vb.promedio());
        System.out.println("Personas mas altas que el promedio: " + vb.contarMayoresAlPromedio());
        System.out.println("Personas mas bajas que el promedio: " + vb.contarMenoresAlPromedio());
    }
}
