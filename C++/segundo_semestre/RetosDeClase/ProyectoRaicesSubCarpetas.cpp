#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

// CAMBIAR COLOR DE LAS LETRAS
void color(int c) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), c);
}

// LIMPIAR CONSOLA
void limpiar() {
    system("cls");
}

// PAUSAR PROGRAMA
void pausar() {
    cout << "\n\n  Presione una tecla para continuar...";
    system("pause");
}

// ==========================================
// CLASE NODO ARCHIVO
// ==========================================

class NodoArchivo {

public:

    string nombre;              // Nombre del archivo

    NodoArchivo* izquierda;     // Apunta al hijo izquierdo
    NodoArchivo* derecha;       // Apunta al hijo derecho

    // CONSTRUCTOR
    NodoArchivo(string nom) {

        nombre = nom;

        // Inicialmente los dos hijos están vacíos
        izquierda = nullptr;
        derecha = nullptr;
    }
};

// ==========================================
// CLASE CARPETA
// ==========================================

class Carpeta {

private:

    string nombre;              // Nombre de la carpeta

    NodoArchivo* archivos;      // Raíz del ABB de archivos

    Carpeta* subcarpetas;       // Raíz del ABB de subcarpetas

    Carpeta* izquierda;         // Subcarpeta menor alfabéticamente
    Carpeta* derecha;           // Subcarpeta mayor alfabéticamente

    Carpeta* padre;             // Carpeta que contiene esta subcarpeta


    // ======================================
    // INSERTAR ARCHIVO EN EL ABB
    // ======================================

    NodoArchivo* insertarArchivo(NodoArchivo* actual, string nom) {

        // CASO BASE: encuentra un espacio vacío
        if (actual == nullptr) {

            // Crea un nuevo nodo
            return new NodoArchivo(nom);
        }

        // Si el nombre es menor, avanza a la izquierda
        if (nom < actual->nombre) {

            actual->izquierda = insertarArchivo(actual->izquierda, nom);
        }

        // Si el nombre es mayor, avanza a la derecha
        else if (nom > actual->nombre) {

            actual->derecha = insertarArchivo(actual->derecha, nom);
        }

        // Devuelve la raíz del árbol actualizado
        return actual;
    }


    // ======================================
    // BUSCAR ARCHIVO EN EL ABB
    // ======================================

    NodoArchivo* buscarArchivoABB(NodoArchivo* actual, string nom) {

        // CASO BASE: árbol vacío o archivo encontrado
        if (actual == nullptr || actual->nombre == nom) {

            return actual;
        }

        // Si es menor, busca por la izquierda
        if (nom < actual->nombre) {

            return buscarArchivoABB(actual->izquierda, nom);
        }

        // Si es mayor, busca por la derecha
        return buscarArchivoABB(actual->derecha, nom);
    }


    // ======================================
    // MOSTRAR ARCHIVOS
    // ======================================

    void mostrarArchivos(NodoArchivo* actual, int nivel) {

        // CASO BASE: no hay nodo
        if (actual == nullptr) {

            return;
        }

        // Primero muestra los archivos de la izquierda
        mostrarArchivos(actual->izquierda, nivel);

        // Espacios para organizar visualmente
        for (int i = 0; i <= nivel; i++) {

            cout << "    ";
        }

        // Muestra el nombre del archivo
        color(7);
        cout << "|-- " << actual->nombre << endl;

        // Después muestra los archivos de la derecha
        mostrarArchivos(actual->derecha, nivel);
    }


    // ======================================
    // INSERTAR SUBCARPETA EN EL ABB
    // ======================================

    Carpeta* insertarSubcarpeta(Carpeta* actual, string nom, Carpeta* p) {

        // CASO BASE: encuentra una posición vacía
        if (actual == nullptr) {

            // Crea la subcarpeta y guarda su padre
            return new Carpeta(nom, p);
        }

        // Si el nombre es menor, avanza a la izquierda
        if (nom < actual->nombre) {

            actual->izquierda = insertarSubcarpeta(actual->izquierda, nom, p);
        }

        // Si el nombre es mayor, avanza a la derecha
        else if (nom > actual->nombre) {

            actual->derecha = insertarSubcarpeta(actual->derecha, nom, p);
        }

        // Devuelve la raíz del árbol
        return actual;
    }


    // ======================================
    // BUSCAR SUBCARPETA
    // ======================================

    Carpeta* buscarSubcarpeta(Carpeta* actual, string nom) {

        // CASO BASE: árbol vacío o carpeta encontrada
        if (actual == nullptr || actual->nombre == nom) {

            return actual;
        }

        // Busca a la izquierda si es menor
        if (nom < actual->nombre) {

            return buscarSubcarpeta(actual->izquierda, nom);
        }

        // Busca a la derecha si es mayor
        return buscarSubcarpeta(actual->derecha, nom);
    }


    // ======================================
    // CONTAR SUBCARPETAS
    // ======================================

    int contarSubcarpetas(Carpeta* actual) {

        // CASO BASE: no hay carpeta
        if (actual == nullptr) {

            return 0;
        }

        // Cuenta el nodo actual y sus dos subárboles
        return 1 + contarSubcarpetas(actual->izquierda)
                 + contarSubcarpetas(actual->derecha);
    }


    // ======================================
    // MOSTRAR LISTA DE SUBCARPETAS
    // ======================================

    void mostrarSubcarpetas(Carpeta* actual, int& contador) {

        // CASO BASE
        if (actual == nullptr) {

            return;
        }

        // Recorre primero el lado izquierdo
        mostrarSubcarpetas(actual->izquierda, contador);

        // Muestra el número de la carpeta
        color(14);
        cout << "\n  [" << contador + 1 << "] ";

        color(7);
        cout << actual->nombre;

        // Aumenta el contador
        contador++;

        // Recorre el lado derecho
        mostrarSubcarpetas(actual->derecha, contador);
    }


    // ======================================
    // OBTENER SUBCARPETA POR POSICION
    // ======================================

    Carpeta* obtenerSubcarpeta(Carpeta* actual, int posicion, int& contador) {

        // CASO BASE: no existe el nodo
        if (actual == nullptr) {

            return nullptr;
        }

        // Busca primero en el lado izquierdo
        Carpeta* resultado = obtenerSubcarpeta(
            actual->izquierda, posicion, contador
        );

        // Si encontró la carpeta, la devuelve
        if (resultado != nullptr) {

            return resultado;
        }

        // Comprueba si esta es la posición solicitada
        if (contador == posicion) {

            return actual;
        }

        // Pasa a la siguiente posición
        contador++;

        // Busca en el lado derecho
        return obtenerSubcarpeta(actual->derecha, posicion, contador);
    }


    // ======================================
    // MOSTRAR ARBOL DE SUBCARPETAS
    // ======================================

    void mostrarArbolCarpetas(Carpeta* actual, int nivel) {

        // CASO BASE
        if (actual == nullptr) {

            return;
        }

        // Muestra las carpetas de la izquierda
        mostrarArbolCarpetas(actual->izquierda, nivel);

        // Muestra el contenido de la carpeta actual
        actual->mostrarContenido(nivel);

        // Muestra las carpetas de la derecha
        mostrarArbolCarpetas(actual->derecha, nivel);
    }


    // ======================================
    // BUSCAR EN LAS SUBCARPETAS
    // ======================================

    bool buscarEnSubcarpetas(Carpeta* actual, string archivo, string ruta) {

        // CASO BASE: no quedan carpetas por revisar
        if (actual == nullptr) {

            return false;
        }

        // Construye la ruta de la subcarpeta actual
        string rutaActual = ruta + "\\" + actual->nombre;

        // Busca el archivo dentro de esta carpeta
        NodoArchivo* resultado = buscarArchivoABB(actual->archivos, archivo);

        // Si lo encuentra, muestra su ubicación
        if (resultado != nullptr) {

            color(10);
            cout << "\n  ARCHIVO ENCONTRADO";

            color(7);
            cout << "\n\n  Nombre: " << resultado->nombre;
            cout << "\n  Ubicacion: " << rutaActual << endl;

            return true;
        }

        // Busca dentro de las subcarpetas de esta carpeta
        if (buscarEnSubcarpetas(actual->subcarpetas, archivo, rutaActual)) {

            return true;
        }

        // Busca en el árbol de subcarpetas por la izquierda
        if (buscarEnSubcarpetas(actual->izquierda, archivo, ruta)) {

            return true;
        }

        // Busca en el árbol de subcarpetas por la derecha
        return buscarEnSubcarpetas(actual->derecha, archivo, ruta);
    }


public:

    // ======================================
    // CONSTRUCTOR
    // ======================================

    Carpeta(string nom, Carpeta* p) {

        nombre = nom;

        archivos = nullptr;
        subcarpetas = nullptr;

        izquierda = nullptr;
        derecha = nullptr;

        padre = p;
    }


    // DEVOLVER NOMBRE DE CARPETA
    string getNombre() {

        return nombre;
    }


    // DEVOLVER CARPETA PADRE
    Carpeta* getPadre() {

        return padre;
    }


    // ======================================
    // AGREGAR ARCHIVO
    // ======================================

    void agregarArchivo(string nom) {

        // Comprueba si el archivo ya existe
        if (buscarArchivoABB(archivos, nom) != nullptr) {

            color(12);
            cout << "\n  El archivo ya existe en esta carpeta.";
            color(7);
        }

        else {

            // Inserta el archivo en el árbol
            archivos = insertarArchivo(archivos, nom);

            color(10);
            cout << "\n  Archivo agregado correctamente.";
            color(7);
        }
    }


    // ======================================
    // AGREGAR SUBCARPETA
    // ======================================

    void agregarSubcarpeta(string nom, Carpeta* p) {

        // Comprueba si la subcarpeta ya existe
        if (buscarSubcarpeta(subcarpetas, nom) != nullptr) {

            color(12);
            cout << "\n  La subcarpeta ya existe.";
            color(7);
        }

        else {

            // Inserta la subcarpeta en el árbol
            subcarpetas = insertarSubcarpeta(subcarpetas, nom, p);

            color(10);
            cout << "\n  Subcarpeta creada correctamente.";
            color(7);
        }
    }


    // ======================================
    // CANTIDAD DE SUBCARPETAS
    // ======================================

    int cantidadSubcarpetas() {

        return contarSubcarpetas(subcarpetas);
    }


    // ======================================
    // MOSTRAR SUBCARPETAS DISPONIBLES
    // ======================================

    void mostrarListaSubcarpetas() {

        int contador = 0;

        mostrarSubcarpetas(subcarpetas, contador);
    }


    // ======================================
    // SELECCIONAR SUBCARPETA POR POSICION
    // ======================================

    Carpeta* obtenerSubcarpeta(int posicion) {

        int contador = 0;

        return obtenerSubcarpeta(subcarpetas, posicion, contador);
    }


    // ======================================
    // MOSTRAR CONTENIDO DE CARPETA
    // ======================================

    void mostrarContenido(int nivel = 0) {

        // Espacios para representar la jerarquía
        for (int i = 0; i < nivel; i++) {

            cout << "    ";
        }

        // Muestra el nombre de la carpeta
        color(14);
        cout << "[+] " << nombre << endl;

        // Muestra todos sus archivos
        mostrarArchivos(archivos, nivel);

        // Muestra todas sus subcarpetas
        mostrarArbolCarpetas(subcarpetas, nivel + 1);

        color(7);
    }


    // ======================================
    // BUSCAR ARCHIVO RECURSIVAMENTE
    // ======================================

    bool buscarArchivo(string archivo, string ruta = "") {

        string rutaActual;

        // Construye la ruta de la carpeta principal
        if (ruta == "") {

            rutaActual = nombre;
        }

        else {

            rutaActual = ruta + "\\" + nombre;
        }

        // Busca primero en la carpeta actual
        NodoArchivo* resultado = buscarArchivoABB(archivos, archivo);

        // CASO BASE: archivo encontrado
        if (resultado != nullptr) {

            color(10);
            cout << "\n  ARCHIVO ENCONTRADO";

            color(7);
            cout << "\n\n  Nombre: " << resultado->nombre;
            cout << "\n  Ubicacion: " << rutaActual << endl;

            return true;
        }

        // CASO RECURSIVO: busca en las subcarpetas
        return buscarEnSubcarpetas(subcarpetas, archivo, rutaActual);
    }
};


// ==========================================
// SELECCIONAR CARPETA
// ==========================================

Carpeta* seleccionarCarpeta(Carpeta* raiz) {

    // Comienza desde la carpeta principal
    Carpeta* actual = raiz;

    int opcion;

    while (true) {

        limpiar();

        color(11);
        cout << "\n  ==========================================";

        color(14);
        cout << "\n             SELECCIONAR CARPETA";

        color(11);
        cout << "\n  ==========================================\n";

        color(7);
        cout << "\n  Carpeta actual: " << actual->getNombre();

        cout << "\n\n  SUBCARPETAS DISPONIBLES:\n";

        // Muestra las subcarpetas disponibles
        actual->mostrarListaSubcarpetas();

        cout << "\n\n  [0] Seleccionar esta carpeta";
        cout << "\n  [-1] Regresar";

        cout << "\n\n  Seleccione una opcion: ";
        cin >> opcion;

        // Selecciona la carpeta actual
        if (opcion == 0) {

            return actual;
        }

        // Regresa a la carpeta padre
        else if (opcion == -1) {

            if (actual->getPadre() != nullptr) {

                actual = actual->getPadre();
            }

            else {

                color(12);
                cout << "\n  Ya se encuentra en la carpeta principal.";
                color(7);

                Sleep(1000);
            }
        }

        // Entra en una subcarpeta
        else if (opcion > 0 && opcion <= actual->cantidadSubcarpetas()) {

            actual = actual->obtenerSubcarpeta(opcion - 1);
        }

        // Control de opciones incorrectas
        else {

            color(12);
            cout << "\n  Opcion no valida.";
            color(7);

            Sleep(1000);
        }
    }
}


// ==========================================
// MENU PRINCIPAL
// ==========================================

void mostrarMenu() {

    color(11);
    cout << "\n  =============================================";

    color(14);
    cout << "\n              SMART FILE FINDER";

    color(11);
    cout << "\n        BUSCADOR INTELIGENTE DE ARCHIVOS";

    cout << "\n  =============================================";

    color(10);
    cout << "\n\n  [1] ";

    color(7);
    cout << "Crear carpeta principal";

    color(10);
    cout << "\n  [2] ";

    color(7);
    cout << "Agregar archivo";

    color(10);
    cout << "\n  [3] ";

    color(7);
    cout << "Crear subcarpeta";

    color(10);
    cout << "\n  [4] ";

    color(7);
    cout << "Mostrar estructura de carpetas";

    color(10);
    cout << "\n  [5] ";

    color(7);
    cout << "Buscar archivo";

    color(12);
    cout << "\n  [6] ";

    color(7);
    cout << "Salir";

    color(11);
    cout << "\n\n  =============================================";

    color(14);
    cout << "\n\n  Seleccione una opcion: ";

    color(7);
}


// ==========================================
// FUNCION PRINCIPAL
// ==========================================

int main() {

    // Puntero que almacena la carpeta principal
    Carpeta* raiz = nullptr;

    int opcion;

    string nombre;
    string archivo;

    do {

        limpiar();

        mostrarMenu();

        cin >> opcion;

        switch (opcion) {

        // CREAR CARPETA PRINCIPAL
        case 1: {

            limpiar();

            // Comprueba si ya existe una raíz
            if (raiz != nullptr) {

                color(12);
                cout << "\n  Ya existe una carpeta principal.";
                color(7);
            }

            else {

                cout << "\n  Nombre de la carpeta principal: ";

                cin >> ws;
                getline(cin, nombre);

                // Crea la carpeta principal
                raiz = new Carpeta(nombre, nullptr);

                color(10);
                cout << "\n  Carpeta principal creada correctamente.";
                color(7);
            }

            pausar();
            break;
        }


        // AGREGAR ARCHIVO
        case 2: {

            // Comprueba si existe la carpeta principal
            if (raiz == nullptr) {

                color(12);
                cout << "\n  Primero debe crear la carpeta principal.";
                color(7);

                pausar();
                break;
            }

            // Permite seleccionar dónde guardar el archivo
            Carpeta* destino = seleccionarCarpeta(raiz);

            limpiar();

            cout << "\n  Carpeta seleccionada: " << destino->getNombre();

            cout << "\n\n  Nombre del archivo: ";

            cin >> ws;
            getline(cin, archivo);

            // Agrega el archivo a la carpeta seleccionada
            destino->agregarArchivo(archivo);

            pausar();
            break;
        }


        // CREAR SUBCARPETA
        case 3: {

            if (raiz == nullptr) {

                color(12);
                cout << "\n  Primero debe crear la carpeta principal.";
                color(7);

                pausar();
                break;
            }

            // Selecciona dónde crear la nueva subcarpeta
            Carpeta* destino = seleccionarCarpeta(raiz);

            limpiar();

            cout << "\n  Carpeta seleccionada: " << destino->getNombre();

            cout << "\n\n  Nombre de la nueva subcarpeta: ";

            cin >> ws;
            getline(cin, nombre);

            // Crea la subcarpeta y establece su carpeta padre
            destino->agregarSubcarpeta(nombre, destino);

            pausar();
            break;
        }


        // MOSTRAR ESTRUCTURA
        case 4: {

            limpiar();

            color(14);
            cout << "\n  ESTRUCTURA DE CARPETAS\n\n";
            color(7);

            if (raiz != nullptr) {

                // Muestra toda la jerarquía
                raiz->mostrarContenido();
            }

            else {

                cout << "\n  No hay carpetas registradas.";
            }

            pausar();
            break;
        }


        // BUSCAR ARCHIVO
        case 5: {

            limpiar();

            if (raiz == nullptr) {

                color(12);
                cout << "\n  No hay carpetas donde buscar.";
                color(7);

                pausar();
                break;
            }

            color(14);
            cout << "\n  BUSCADOR INTELIGENTE\n";
            color(7);

            cout << "\n  Nombre del archivo que desea buscar: ";

            cin >> ws;
            getline(cin, archivo);

            // Simula el proceso de búsqueda
            cout << "\n  Buscando";

            for (int i = 0; i < 3; i++) {

                cout << ".";
                Sleep(400);
            }

            cout << endl;

            // Inicia la búsqueda desde la carpeta principal
            if (!raiz->buscarArchivo(archivo)) {

                color(12);
                cout << "\n  ARCHIVO NO ENCONTRADO.";
                color(7);

                cout << "\n  No existe ningun archivo con ese nombre.";
            }

            pausar();
            break;
        }


        // SALIR
        case 6: {

            limpiar();

            color(10);
            cout << "\n  Gracias por utilizar SMART FILE FINDER.";
            color(7);

            break;
        }


        // OPCION INCORRECTA
        default: {

            color(12);
            cout << "\n  Opcion no valida.";
            color(7);

            pausar();
            break;
        }

        }

    } while (opcion != 6);

    return 0;
}
