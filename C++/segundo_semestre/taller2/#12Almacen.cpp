#include<iostream>
using namespace std;

class Nodo{
public:
    int codigo;
    Nodo *izquierda;
    Nodo *derecha;

    Nodo(int dato){
        codigo = dato;
        izquierda = nullptr;
        derecha = nullptr;
    }
};

class Arbol{
private:
    Nodo *raiz;

public:

    Arbol(){
        raiz = nullptr;
    }

    Nodo* insertar(Nodo *nodo, int dato){

        if(nodo == nullptr){
            return new Nodo(dato);
        }

        if(dato < nodo->codigo){
            nodo->izquierda = insertar(nodo->izquierda, dato);
        }
        else if(dato > nodo->codigo){
            nodo->derecha = insertar(nodo->derecha, dato);
        }

        return nodo;
    }

    void insertar(int dato){
        raiz = insertar(raiz, dato);
    }

    void inorden(Nodo *nodo){

        if(nodo != nullptr){
            inorden(nodo->izquierda);
            cout << nodo->codigo << " ";
            inorden(nodo->derecha);
        }
    }

    void mostrarInorden(){
        inorden(raiz);
    }

    bool buscar(Nodo *nodo, int dato){

        if(nodo == nullptr){
            return false;
        }

        if(nodo->codigo == dato){
            return true;
        }
        else if(dato < nodo->codigo){
            return buscar(nodo->izquierda, dato);
        }
        else{
            return buscar(nodo->derecha, dato);
        }
    }

    bool buscar(int dato){
        return buscar(raiz, dato);
    }

    void jerarquico(Nodo *nodo, int nivel){

        if(nodo != nullptr){

            jerarquico(nodo->derecha, nivel + 1);

            for(int i = 0; i < nivel; i++){
                cout << "    ";
            }

            cout << nodo->codigo << endl;

            jerarquico(nodo->izquierda, nivel + 1);
        }
    }

    void mostrarJerarquico(){
        jerarquico(raiz, 0);
    }
};

int main(){

    Arbol objeto;
    int opcion, codigo;

    do{
        cout << "\n===== ALMACEN - ARBOL BINARIO =====";
        cout << "\n1. Insertar producto";
        cout << "\n2. Mostrar productos en orden";
        cout << "\n3. Buscar producto";
        cout << "\n4. Mostrar arbol jerarquico";
        cout << "\n5. Salir";
        cout << "\nSeleccione una opcion: ";
        cin >> opcion;

        switch(opcion){

            case 1:
                cout << "\nIngrese el codigo del producto: ";
                cin >> codigo;

                if(objeto.buscar(codigo)){
                    cout << "\nEl producto ya esta registrado.";
                }
                else{
                    objeto.insertar(codigo);
                    cout << "\nProducto registrado correctamente.";
                }
                break;

            case 2:
                cout << "\nCodigos de productos en orden: ";
                objeto.mostrarInorden();
                break;

            case 3:
                cout << "\nIngrese el codigo que desea buscar: ";
                cin >> codigo;

                if(objeto.buscar(codigo)){
                    cout << "\nEl producto esta disponible.";
                }
                else{
                    cout << "\nEl producto no esta registrado.";
                }
                break;

            case 4:
                cout << "\nArbol jerarquico:\n";
                objeto.mostrarJerarquico();
                break;

            case 5:
                cout << "\nSaliendo del programa...";
                break;

            default:
                cout << "\nOpcion no valida.";
        }

    }while(opcion != 5);

    return 0;
}