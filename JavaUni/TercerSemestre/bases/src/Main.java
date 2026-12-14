import arboles.ArbolBinarioOrdenado;
import matrices.InasistenciasEmpleados;
import matrices.MatrizBasica;
import matrices.MatrizIrregular;
import vectores.VectorBasico;
import vectores.VectorMayorMenor;
import vectores.VectorOrdenamiento;
import vectores.VectoresParalelos;

/**
 * Ejecuta, una tras otra, las demos de todo el módulo "bases".
 * Cada clase también se puede ejecutar por separado (tiene su propio main).
 */
public class Main {

    public static void main(String[] args) {
        titulo("VECTORES - basico");
        VectorBasico.main(args);

        titulo("VECTORES - mayor y menor");
        VectorMayorMenor.main(args);

        titulo("VECTORES - ordenamiento");
        VectorOrdenamiento.main(args);

        titulo("VECTORES - paralelos");
        VectoresParalelos.main(args);

        titulo("MATRICES - basica");
        MatrizBasica.main(args);

        titulo("MATRICES - irregular");
        MatrizIrregular.main(args);

        titulo("MATRICES - irregular + vector paralelo");
        InasistenciasEmpleados.main(args);

        titulo("ARBOLES - binario ordenado");
        ArbolBinarioOrdenado.main(args);
    }

    private static void titulo(String texto) {
        System.out.println();
        System.out.println("==================== " + texto + " ====================");
    }
}
