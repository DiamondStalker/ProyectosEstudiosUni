package arboles;

/**
 * ÁRBOL BINARIO ORDENADO (árbol binario de búsqueda).
 *
 * Conceptos:
 *   - Nodo: guarda un dato (info) y dos referencias: subárbol izquierdo y derecho.
 *   - Raíz: el nodo de arriba, del que cuelga todo lo demás. Árbol vacío => raiz == null.
 *   - Hoja: nodo sin hijos (izq == null y der == null).
 *   - Nivel: la raíz está en el nivel 1, sus hijos en el 2, etc.
 *   - Altura: el nivel máximo del árbol.
 *   - Binario: cada nodo tiene como máximo 2 hijos.
 *   - Ordenado: para cada nodo, todo lo de su izquierda es MENOR y todo lo de su
 *     derecha es MAYOR.
 *
 * Insertar y buscar: se compara con la raíz y se baja por la izquierda (si es menor)
 * o por la derecha (si es mayor) hasta encontrar un lugar vacío (insertar) o el dato
 * (buscar).
 *
 * Recorridos (todos recursivos, porque un subárbol es a su vez un árbol):
 *   - Preorden:   raíz, izquierdo, derecho.
 *   - Entreorden: izquierdo, raíz, derecho  (en un árbol ordenado sale de menor a mayor).
 *   - Postorden:  izquierdo, derecho, raíz.
 */
public class ArbolBinarioOrdenado {

    private static class Nodo {
        int info;
        Nodo izq;
        Nodo der;

        Nodo(int info) {
            this.info = info;
        }
    }

    private Nodo raiz;

    public boolean estaVacio() {
        return raiz == null;
    }

    // ---------------------------------------------------------------- insertar / buscar

    /** Inserta un valor. Devuelve false (y no inserta) si ya existía. */
    public boolean insertar(int info) {
        if (existe(info)) {
            return false;
        }
        Nodo nuevo = new Nodo(info);
        if (raiz == null) {
            raiz = nuevo;
            return true;
        }
        Nodo anterior = null;
        Nodo reco = raiz;
        while (reco != null) {
            anterior = reco;
            if (info < reco.info) {
                reco = reco.izq;
            } else {
                reco = reco.der;
            }
        }
        if (info < anterior.info) {
            anterior.izq = nuevo;
        } else {
            anterior.der = nuevo;
        }
        return true;
    }

    public boolean existe(int info) {
        Nodo reco = raiz;
        while (reco != null) {
            if (info == reco.info) {
                return true;
            }
            if (info < reco.info) {
                reco = reco.izq;
            } else {
                reco = reco.der;
            }
        }
        return false;
    }

    // ---------------------------------------------------------------- recorridos

    public String preorden() {
        StringBuilder sb = new StringBuilder();
        preorden(raiz, sb);
        return sb.toString().trim();
    }

    private void preorden(Nodo reco, StringBuilder sb) {
        if (reco != null) {
            sb.append(reco.info).append(' ');
            preorden(reco.izq, sb);
            preorden(reco.der, sb);
        }
    }

    public String entreorden() {
        StringBuilder sb = new StringBuilder();
        entreorden(raiz, sb);
        return sb.toString().trim();
    }

    private void entreorden(Nodo reco, StringBuilder sb) {
        if (reco != null) {
            entreorden(reco.izq, sb);
            sb.append(reco.info).append(' ');
            entreorden(reco.der, sb);
        }
    }

    public String postorden() {
        StringBuilder sb = new StringBuilder();
        postorden(raiz, sb);
        return sb.toString().trim();
    }

    private void postorden(Nodo reco, StringBuilder sb) {
        if (reco != null) {
            postorden(reco.izq, sb);
            postorden(reco.der, sb);
            sb.append(reco.info).append(' ');
        }
    }

    /** Entreorden mostrando entre paréntesis el nivel de cada nodo. */
    public String entreordenConNivel() {
        StringBuilder sb = new StringBuilder();
        entreordenConNivel(raiz, 1, sb);
        return sb.toString().trim();
    }

    private void entreordenConNivel(Nodo reco, int nivel, StringBuilder sb) {
        if (reco != null) {
            entreordenConNivel(reco.izq, nivel + 1, sb);
            sb.append(reco.info).append('(').append(nivel).append(") ");
            entreordenConNivel(reco.der, nivel + 1, sb);
        }
    }

    // ---------------------------------------------------------------- consultas

    /** Cantidad total de nodos. */
    public int cantidad() {
        return cantidad(raiz);
    }

    private int cantidad(Nodo reco) {
        if (reco == null) {
            return 0;
        }
        return 1 + cantidad(reco.izq) + cantidad(reco.der);
    }

    /** Cantidad de nodos hoja (sin hijos). */
    public int cantidadHojas() {
        return cantidadHojas(raiz);
    }

    private int cantidadHojas(Nodo reco) {
        if (reco == null) {
            return 0;
        }
        if (reco.izq == null && reco.der == null) {
            return 1;
        }
        return cantidadHojas(reco.izq) + cantidadHojas(reco.der);
    }

    /** Altura = nivel máximo. Árbol vacío: 0. Solo la raíz: 1. */
    public int altura() {
        return altura(raiz);
    }

    private int altura(Nodo reco) {
        if (reco == null) {
            return 0;
        }
        return 1 + Math.max(altura(reco.izq), altura(reco.der));
    }

    /** El mayor está siempre bajando por la derecha hasta el final. */
    public int mayor() {
        if (raiz == null) {
            throw new IllegalStateException("El arbol esta vacio");
        }
        Nodo reco = raiz;
        while (reco.der != null) {
            reco = reco.der;
        }
        return reco.info;
    }

    /** El menor está siempre bajando por la izquierda hasta el final. */
    public int menor() {
        if (raiz == null) {
            throw new IllegalStateException("El arbol esta vacio");
        }
        Nodo reco = raiz;
        while (reco.izq != null) {
            reco = reco.izq;
        }
        return reco.info;
    }

    // ---------------------------------------------------------------- borrado

    /**
     * Borra el nodo con el valor menor. Ese nodo nunca tiene hijo izquierdo, así que
     * su padre pasa a apuntar a su hijo derecho (que puede ser null).
     */
    public void borrarMenor() {
        if (raiz == null) {
            return;
        }
        if (raiz.izq == null) {
            raiz = raiz.der;
        } else {
            Nodo atras = raiz;
            Nodo reco = raiz.izq;
            while (reco.izq != null) {
                atras = reco;
                reco = reco.izq;
            }
            atras.izq = reco.der;
        }
    }

    public static void main(String[] args) {
        ArbolBinarioOrdenado arbol = new ArbolBinarioOrdenado();

        int[] valores = {400, 100, 200, 700, 50, 75};
        for (int f = 0; f < valores.length; f++) {
            arbol.insertar(valores[f]);
        }

        System.out.println("Preorden:   " + arbol.preorden());
        System.out.println("Entreorden: " + arbol.entreorden());
        System.out.println("Postorden:  " + arbol.postorden());
        System.out.println("Con nivel:  " + arbol.entreordenConNivel());
        System.out.println();

        System.out.println("Existe el 200? " + arbol.existe(200));
        System.out.println("Existe el 999? " + arbol.existe(999));
        System.out.println("Insertar 200 otra vez: " + arbol.insertar(200) + " (ya estaba)");
        System.out.println();

        System.out.println("Cantidad de nodos: " + arbol.cantidad());
        System.out.println("Cantidad de hojas: " + arbol.cantidadHojas());
        System.out.println("Altura: " + arbol.altura());
        System.out.println("Mayor: " + arbol.mayor());
        System.out.println("Menor: " + arbol.menor());
        System.out.println();

        arbol.borrarMenor();
        System.out.println("Despues de borrar el menor: " + arbol.entreorden());
    }
}
