#include <iostream>
#include <string>
using namespace std;

class Nodo {
public:
    int ID;
    string nombre;
    int cantidad;
    Nodo* izquierda;
    Nodo* derecha;

    Nodo(int id, string nom, int cant) {
        ID = id;
        nombre = nom;
        cantidad = cant;
        izquierda = nullptr;
        derecha = nullptr;
    }
};

class Arbol {
private:
        Nodo* raiz;

public:

    Arbol() {
        raiz = nullptr;
    }

    Nodo* insertar(Nodo* nodo, int id, string nombre, int cantidad) {

        if (nodo == nullptr) {
            return new Nodo(id, nombre, cantidad);
        }

        if (id < nodo->ID) {
            nodo->izquierda = insertar(nodo->izquierda, id, nombre, cantidad);
        }
        else if (id > nodo->ID) {
            nodo->derecha = insertar(nodo->derecha, id, nombre, cantidad);
        }

        return nodo;
    }

    void insertarProducto(int id, string nombre, int cantidad) {

        Nodo* resultado = buscar(raiz, id);

        if (resultado != nullptr) {
            cout << "\nEl ID ya existe.\n";
        }
        else if (id <= 0 || cantidad < 0) {
            cout << "\nDatos no validos.\n";
        }
        else {
            raiz = insertar(raiz, id, nombre, cantidad);
            cout << "\nProducto insertado correctamente.\n";
        }
    }

    Nodo* buscar(Nodo* nodo, int id) {

        if (nodo == nullptr || nodo->ID == id) {
            return nodo;
        }

        if (id < nodo->ID) {
            return buscar(nodo->izquierda, id);
        }
        else {
            return buscar(nodo->derecha, id);
        }
    }

    void buscarProducto(int id) {

        Nodo* resultado = buscar(raiz, id);

        if (resultado != nullptr) {
            cout << "\nPRODUCTO ENCONTRADO\n";
            cout << "ID: " << resultado->ID << endl;
            cout << "Nombre: " << resultado->nombre << endl;
            cout << "Cantidad: " << resultado->cantidad << endl;
        }
        else {
            cout << "\nProducto no encontrado.\n";
        }
    }

    void mostrar(Nodo *nodo) {

        if (nodo != nullptr) {

            cout << "\nID: " << nodo->ID;
            cout << " | Nombre: " << nodo->nombre;
            cout << " | Cantidad: " << nodo->cantidad;

            mostrar(nodo->izquierda);
            mostrar(nodo->derecha);
        }
    }

    void mostrarArbol() {

        if (raiz == nullptr) {
            cout << "\nEl arbol esta vacio.\n";
        }
        else {
            mostrar(raiz);
        }
    }

    void inorden(Nodo* nodo) {

        if (nodo != nullptr) {

            inorden(nodo->izquierda);

            cout << "\nID: " << nodo->ID;
            cout << " | Nombre: " << nodo->nombre;
            cout << " | Cantidad: " << nodo->cantidad;

            inorden(nodo->derecha);
        }
    }

    void preorden(Nodo* nodo) {

        if (nodo != nullptr) {

            cout << "\nID: " << nodo->ID;
            cout << " | Nombre: " << nodo->nombre;
            cout << " | Cantidad: " << nodo->cantidad;

            preorden(nodo->izquierda);
            preorden(nodo->derecha);
        }
    }

    void posorden(Nodo* nodo) {

        if (nodo != nullptr) {

            posorden(nodo->izquierda);
            posorden(nodo->derecha);

            cout << "\nID: " << nodo->ID;
            cout << " | Nombre: " << nodo->nombre;
            cout << " | Cantidad: " << nodo->cantidad;
        }
    }

    void mostrarInorden() {
        if (raiz == nullptr) {
            cout << "\nEl arbol esta vacio.\n";
        }
        else {
            inorden(raiz);
        }
    }

    void mostrarPreorden() {
        if (raiz == nullptr) {
            cout << "\nEl arbol esta vacio.\n";
        }
        else {
            preorden(raiz);
        }
    }

    void mostrarPosorden() {
        if (raiz == nullptr) {
            cout << "\nEl arbol esta vacio.\n";
        }
        else {
            posorden(raiz);
        }
    }
};

int main() {

    Arbol inventario;

    inventario.insertarProducto(50, "Teclado", 10);
    inventario.insertarProducto(30, "Mouse", 25);
    inventario.insertarProducto(70, "Monitor", 5);
    inventario.insertarProducto(20, "Memoria USB", 50);
    inventario.insertarProducto(40, "Audifonos", 8);
    inventario.insertarProducto(60, "Portatil", 3);
    inventario.insertarProducto(80, "Impresora", 2);

    int opcion;
    int id;
    int cantidad;
    string nombre;

    do {

        cout << "\n====================================";
        cout << "\n       SISTEMA DE INVENTARIOOO";
        cout << "\n    ARBOL BINARIO DE BUSQUEDA A";
        cout << "\n====================================";

        cout << "\n1. Insertar producto";
        cout << "\n2. Buscar producto";
        cout << "\n3. Mostrar arbol";
        cout << "\n4. Mostrar recorrido inorden";
        cout << "\n5. Mostrar recorrido preorden";
        cout << "\n6. Mostrar recorrido posorden";
        cout << "\n7. Salir";

        cout << "\nSeleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {

            case 1:

                cout << "\nIngrese el ID: ";
                cin >> id;

                cin.ignore();

                cout << "Ingrese el nombre: ";
                getline(cin, nombre);

                cout << "Ingrese la cantidad: ";
                cin >> cantidad;

                inventario.insertarProducto(id, nombre, cantidad);

                break;

            case 2:

                cout << "\nIngrese el ID del producto: ";
                cin >> id;

                inventario.buscarProducto(id);

                break;

            case 3:

                cout << "\n===== ARBOL COMPLETO =====\n";

                inventario.mostrarArbol();

                break;

            case 4:

                cout << "\n===== RECORRIDO INORDEN =====\n";

                inventario.mostrarInorden();

                break;

            case 5:

                cout << "\n===== RECORRIDO PREORDEN =====\n";

                inventario.mostrarPreorden();

                break;

            case 6:

                cout << "\n==== RECORRIDO POSORDEN =====\n";

                inventario.mostrarPosorden();

                break;

            case 7:

                cout << "\nSaliendo del programaa...\n";

                break;

            default:

                cout << "\nOpcion no valida.\n";
        }

    } while (opcion != 7);

    return 0;
}
