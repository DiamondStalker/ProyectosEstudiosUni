package vectores;

/**
 * VECTORES PARALELOS.
 *
 * Son dos (o más) vectores del mismo tamaño donde la posición i de cada uno
 * describe a la misma entidad. Aquí: nombres[i] y sueldos[i] pertenecen a la
 * misma persona.
 *
 * Regla de oro: si se reordena un vector, hay que intercambiar TAMBIÉN las
 * mismas posiciones en los otros, o se pierde la correspondencia.
 */
public class VectoresParalelos {

    private String[] nombres;
    private int[] sueldos;

    public void cargar(String[] nombres, int[] sueldos) {
        if (nombres.length != sueldos.length) {
            throw new IllegalArgumentException("Los vectores paralelos deben tener el mismo tamano");
        }
        this.nombres = nombres.clone();
        this.sueldos = sueldos.clone();
    }

    public void imprimir() {
        for (int f = 0; f < nombres.length; f++) {
            System.out.println(nombres[f] + " -> " + sueldos[f]);
        }
    }

    /** Muestra quién cobra más: se busca la posición y se usa en ambos vectores. */
    public void mostrarMayorSueldo() {
        int pos = 0;
        for (int f = 1; f < sueldos.length; f++) {
            if (sueldos[f] > sueldos[pos]) {
                pos = f;
            }
        }
        System.out.println("Mayor sueldo: " + nombres[pos] + " con " + sueldos[pos]);
    }

    /** Ordena por sueldo de menor a mayor moviendo los dos vectores a la vez. */
    public void ordenarPorSueldo() {
        for (int k = 0; k < sueldos.length - 1; k++) {
            for (int f = 0; f < sueldos.length - 1 - k; f++) {
                if (sueldos[f] > sueldos[f + 1]) {
                    int auxSueldo = sueldos[f];
                    sueldos[f] = sueldos[f + 1];
                    sueldos[f + 1] = auxSueldo;

                    String auxNombre = nombres[f];
                    nombres[f] = nombres[f + 1];
                    nombres[f + 1] = auxNombre;
                }
            }
        }
    }

    public static void main(String[] args) {
        VectoresParalelos vp = new VectoresParalelos();
        vp.cargar(new String[]{"Ana", "Luis", "Marta", "Pedro"},
                  new int[]{2500, 1800, 3200, 2100});

        System.out.println("Original:");
        vp.imprimir();
        vp.mostrarMayorSueldo();

        vp.ordenarPorSueldo();
        System.out.println("Ordenado por sueldo:");
        vp.imprimir();
    }
}
