package matrices;

/**
 * Matriz irregular combinada con un vector paralelo.
 *
 *   nombres[i]  -> nombre del empleado i
 *   dias[i]     -> vector con los números de día que faltó el empleado i
 *
 * Cada empleado faltó una cantidad distinta de días, por eso dias es una
 * matriz irregular: dias[i].length es la cantidad de inasistencias de i.
 */
public class InasistenciasEmpleados {

    private String[] nombres;
    private int[][] dias;

    public void cargar(String[] nombres, int[][] dias) {
        if (nombres.length != dias.length) {
            throw new IllegalArgumentException("Debe haber una fila de dias por cada empleado");
        }
        this.nombres = nombres;
        this.dias = dias;
    }

    public void imprimirInasistencias() {
        for (int f = 0; f < nombres.length; f++) {
            System.out.print(nombres[f] + " falto " + dias[f].length + " dia(s)");
            if (dias[f].length > 0) {
                System.out.print(": ");
                for (int c = 0; c < dias[f].length; c++) {
                    System.out.print(dias[f][c] + " ");
                }
            }
            System.out.println();
        }
    }

    /** Nombre del empleado con menos faltas (si hay empate, el primero). */
    public String empleadoConMenosFaltas() {
        int pos = 0;
        for (int f = 1; f < dias.length; f++) {
            if (dias[f].length < dias[pos].length) {
                pos = f;
            }
        }
        return nombres[pos];
    }

    public static void main(String[] args) {
        InasistenciasEmpleados ie = new InasistenciasEmpleados();
        ie.cargar(
            new String[]{"Ana", "Luis", "Marta"},
            new int[][]{
                {2, 9, 20},
                {4},
                {1, 14, 15, 28}
            });

        ie.imprimirInasistencias();
        System.out.println("Empleado con menos faltas: " + ie.empleadoConMenosFaltas());
    }
}
