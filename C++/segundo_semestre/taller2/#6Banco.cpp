
#include<iostream>
#include<string>
using namespace std;

class Nodo{
    public:
    string nombre;
    Nodo* siguiente;

    Nodo(string nom){
        nombre = nom;
        siguiente = nullptr;
    }
};

class Cola{
private:
    Nodo* frente;
    Nodo* final;

public:

    Cola(){
        frente = nullptr;
        final = nullptr;
    }

    void nuevoCliente(string nombre){

        Nodo* nuevo = new Nodo(nombre);

        if(frente == nullptr){
            frente = nuevo;
            final = nuevo;
        }
        else{
            final->siguiente = nuevo;
            final = nuevo;
        }

        cout << "\nCliente agregado correctamente"<<endl;
    }

    void atenderCliente(){

        if(frente == nullptr){
            cout << "\nNo hay clientes para atender"<<endl;
        }
        else{
            Nodo* aux = frente;

            cout << "\nAtendiendo al cliente: "
                 << frente->nombre << endl;

            frente = frente->siguiente;

            if(frente == nullptr){
                final = nullptr;
            }

            delete aux;

            cout << "Cliente atendido correctamente"<<endl;
        }
    }

    void mostrarCola(){

        if(frente == nullptr){
            cout << "\nLa cola esta vacia"<<endl;
        }
        else{
            Nodo* aux = frente;

            cout << "\n===== COLA DE CLIENTES ====="<<endl;

            while(aux != nullptr){

                cout << aux->nombre << " -> ";

                aux = aux->siguiente;
            }

            cout << "NULL"<<endl;
        }
    }
};

int main(){

    Cola objeto;

    int opcion;
    string nombre;

    do{

        cout << "\n=============================="<<endl;
        cout << "     BANCO - ATENCION         "<<endl;
        cout << "=============================="<<endl;

        cout << "\n1. Nuevo cliente";
        cout << "\n2. Atender cliente";
        cout << "\n3. Mostrar cola";
        cout << "\n4. Salir";

        cout << "\n\nSeleccione una opcion: ";
        cin >> opcion;

        switch(opcion){

        case 1:

            cout << "\nIngrese el nombre del cliente: ";
            cin.ignore();
            getline(cin,nombre);

            objeto.nuevoCliente(nombre);

            break;

        case 2:

            objeto.atenderCliente();

            break;

        case 3:

            objeto.mostrarCola();

            break;

        case 4:

            cout << "\nSaliendo del sistema..."<<endl;

            break;

        default:

            cout << "\nOpcion no valida"<<endl;

            break;
        }

    }while(opcion != 4);

    return 0;
}
