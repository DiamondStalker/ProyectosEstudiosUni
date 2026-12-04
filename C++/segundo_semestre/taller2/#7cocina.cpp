
#include<iostream>
#include<string>
using namespace std;

class Nodo{
    public:
    string descripcion;
    Nodo* siguiente;

    Nodo(string desc){
        descripcion = desc;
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

    void nuevoPedido(string descripcion){

        Nodo* nuevo = new Nodo(descripcion);

        if(frente == nullptr){
            frente = nuevo;
            final = nuevo;
        }
        else{
            final->siguiente = nuevo;
            final = nuevo;
        }

        cout << "\nPedido agregado correctamente"<<endl;
    }

    void prepararPedido(){

        if(frente == nullptr){
            cout << "\nNo hay pedidos pendientes"<<endl;
        }
        else{
            Nodo* aux = frente;

            cout << "\nPreparando pedido: "
                 << frente->descripcion << endl;

            frente = frente->siguiente;

            if(frente == nullptr){
                final = nullptr;
            }

            delete aux;

            cout << "Pedido preparado correctamente"<<endl;
        }
    }

    void mostrarPedidosPendientes(){

        if(frente == nullptr){
            cout << "\nNo hay pedidos pendientes"<<endl;
        }
        else{
            Nodo* aux = frente;

            cout << "\n===== PEDIDOS PENDIENTES ====="<<endl;

            while(aux != nullptr){

                cout << aux->descripcion << " -> ";

                aux = aux->siguiente;
            }

            cout << "NULL"<<endl;
        }
    }
};

int main(){

    Cola objeto;

    int opcion;
    string descripcion;

    do{

        cout << "\n=============================="<<endl;
        cout << "       COCINA - PEDIDOS       "<<endl;
        cout << "=============================="<<endl;

        cout << "\n1. Nuevo pedido";
        cout << "\n2. Preparar pedido";
        cout << "\n3. Mostrar pedidos pendientes";
        cout << "\n4. Salir";

        cout << "\n\nSeleccione una opcion: ";
        cin >> opcion;

        switch(opcion){

        case 1:

            cout << "\nIngrese la descripcion del pedido: ";
            cin.ignore();
            getline(cin,descripcion);

            objeto.nuevoPedido(descripcion);

            break;

        case 2:

            objeto.prepararPedido();

            break;

        case 3:

            objeto.mostrarPedidosPendientes();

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
