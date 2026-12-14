package vectores;

/**
 * Buscar el mayor y el menor elemento de un vector.
 *
 * Idea: se toma el primer elemento como candidato y se recorre el resto;
 * cada vez que aparece uno mejor, se actualiza el candidato (y su posición).
 */
public class VectorMayorMenor {

    private int[] vec;

    public void cargar(int[] valores) {
        if (valores.length == 0) {
            throw new IllegalArgumentException("El vector no puede estar vacio");
        }
        vec = new int[valores.length];
        for (int f = 0; f < vec.length; f++) {
            vec[f] = valores[f];
        }
    }

    public int mayor() {
        int may = vec[0];
        for (int f = 1; f < vec.length; f++) {
            if (vec[f] > may) {
                may = vec[f];
            }
        }
        return may;
    }

    public int menor() {
        int men = vec[0];
        for (int f = 1; f < vec.length; f++) {
            if (vec[f] < men) {
                men = vec[f];
            }
        }
        return men;
    }

    /** Posición (subíndice) de la primera aparición del mayor. */
    public int posicionDelMayor() {
        int pos = 0;
        for (int f = 1; f < vec.length; f++) {
            if (vec[f] > vec[pos]) {
                pos = f;
            }
        }
        return pos;
    }

    /** Posición (subíndice) de la primera aparición del menor. */
    public int posicionDelMenor() {
        int pos = 0;
        for (int f = 1; f < vec.length; f++) {
            if (vec[f] < vec[pos]) {
                pos = f;
            }
        }
        return pos;
    }

    public static void main(String[] args) {
        VectorMayorMenor v = new VectorMayorMenor();
        v.cargar(new int[]{34, 12, 89, 5, 56});
        System.out.println("Mayor: " + v.mayor() + " (posicion " + v.posicionDelMayor() + ")");
        System.out.println("Menor: " + v.menor() + " (posicion " + v.posicionDelMenor() + ")");
    }
}
