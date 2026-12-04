
#include<iostream>
#include<string>
using namespace std;

class Nodo{
    public:
    string dato;
    Nodo* siguiente;

    Nodo(string valor){
        dato = valor;
        siguiente = nullptr;
    }
};

class Pila{
private:
    Nodo* cima;

public:

    Pila(){
        cima = nullptr;
    }

    void realizarAccion(string valor){
        Nodo* nuevo = new Nodo(valor);
        nuevo->siguiente = cima;
        cima = nuevo;

        cout << "Accion insertada"<<endl;
    }

    void deshacer(){
        if(cima == nullptr){
            cout << "La pila esta vacia"<<endl;
        }
        else{
            Nodo* aux = cima;

            cout << "El dato a eliminar sera: "
                 << cima->dato << endl;

            cima = cima->siguiente;
            delete aux;

            cout << "Accion deshecha"<<endl;
        }
    }

    void mostrarHistorialAcciones(){
        if(cima == nullptr){
            cout << "La pila esta vacia"<<endl;
        }
        else{
            Nodo* aux = cima;

            while(aux != nullptr){
                cout << aux->dato << " -> ";
                aux = aux->siguiente;
            }

            cout << "NULL" << endl;
        }
    }
};

int main(){

    int opcion;
    string palabra;

    Pila objeto;

    do{
        cout << "\n=== EDITOR DE TEXTO ===" << endl;
        cout << "1. Realizar accion"<<endl;
        cout << "2. Deshacer accion"<<endl;
        cout << "3. Historial de acciones"<<endl;
        cout << "4. Salir"<<endl;

        cout << "Seleccione: ";
        cin >> opcion;

        switch(opcion){

        case 1:

            cout << "Digite una accion: ";
            cin.ignore();
            getline(cin, palabra);

            objeto.realizarAccion(palabra);

            break;

        case 2:

            objeto.deshacer();

            break;

        case 3:

            objeto.mostrarHistorialAcciones();

            break;

        case 4:

            cout << "Saliendo..."<<endl;

            break;

        default:

            cout << "Opcion no valida"<<endl;

            break;
        }

    }while(opcion != 4);

    return 0;
}
