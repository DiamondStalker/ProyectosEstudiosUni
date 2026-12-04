#include<iostream>
using namespace std;

class Nodo{
public:
    int ID;
    Nodo *izquierda;
    Nodo *derecha;

    Nodo(int dato){
        ID = dato;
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

        if(dato < nodo->ID){
            nodo->izquierda = insertar(nodo->izquierda, dato);
        }
        else if(dato > nodo->ID){
            nodo->derecha = insertar(nodo->derecha, dato);
        }

        return nodo;
    }

    void insertar(int dato){
        raiz = insertar(raiz, dato);
    }

    bool buscar(Nodo *nodo, int dato){

        if(nodo == nullptr){
            return false;
        }

        if(nodo->ID == dato){
            return true;
        }
        else if(dato < nodo->ID){
            return buscar(nodo->izquierda, dato);
        }
        else{
            return buscar(nodo->derecha, dato);
        }
    }

    bool buscar(int dato){
        return buscar(raiz, dato);
    }

    void inorden(Nodo *nodo){

        if(nodo != nullptr){
            inorden(nodo->izquierda);
            cout << nodo->ID << " ";
            inorden(nodo->derecha);
        }
    }

    void mostrarInorden(){
        inorden(raiz);
    }

    void preorden(Nodo *nodo){

        if(nodo != nullptr){
            cout << nodo->ID << " ";
            preorden(nodo->izquierda);
            preorden(nodo->derecha);
        }
    }

    void mostrarPreorden(){
        preorden(raiz);
    }

    void postorden(Nodo *nodo){

        if(nodo != nullptr){
            postorden(nodo->izquierda);
            postorden(nodo->derecha);
            cout << nodo->ID << " ";
        }
    }

    void mostrarPostorden(){
        postorden(raiz);
    }
};

int main(){

    Arbol objeto;
    int opcion, ID;

    do{
        cout << "\n===== REGISTRO DE PACIENTES =====";
        cout << "\n1. Insertar paciente";
        cout << "\n2. Mostrar ID en orden ascendente";
        cout << "\n3. Buscar paciente";
        cout << "\n4. Mostrar recorrido preorden";
        cout << "\n5. Mostrar recorrido postorden";
        cout << "\n6. Salir";
        cout << "\nSeleccione una opcion: ";
        cin >> opcion;

        switch(opcion){

            case 1:
                cout << "\nIngrese el ID del paciente: ";
                cin >> ID;

                if(objeto.buscar(ID)){
                    cout << "\nEl paciente ya esta registrado.";
                }
                else{
                    objeto.insertar(ID);
                    cout << "\nPaciente registrado correctamente.";
                }
                break;

            case 2:
                cout << "\nID ordenados ascendentemente: ";
                objeto.mostrarInorden();
                break;

            case 3:
                cout << "\nIngrese el ID que desea buscar: ";
                cin >> ID;

                if(objeto.buscar(ID)){
                    cout << "\nEl paciente esta registrado.";
                }
                else{
                    cout << "\nEl paciente no esta registrado.";
                }
                break;

            case 4:
                cout << "\nRecorrido preorden: ";
                objeto.mostrarPreorden();
                break;

            case 5:
                cout << "\nRecorrido postorden: ";
                objeto.mostrarPostorden();
                break;

            case 6:
                cout << "\nSaliendo del programa...";
                break;

            default:
                cout << "\nOpcion no valida.";
        }

    }while(opcion != 6);

    return 0;
}