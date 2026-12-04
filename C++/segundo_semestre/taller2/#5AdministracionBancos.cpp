
#include<iostream>
#include<string>
using namespace std;

class Nodo{
    public:
    string nombre;
    int asiento;
    Nodo* siguiente;

    Nodo(string nom, int num){
        nombre = nom;
        asiento = num;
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

    void agregarReservacion(string nombre, int asiento){

        Nodo* nuevo = new Nodo(nombre, asiento);
        nuevo->siguiente = cima;
        cima = nuevo;

        cout << "\nReservacion agregada correctamente"<<endl;
    }

    void cancelarReservacion(){

        if(cima == nullptr){
            cout << "\nNo hay reservaciones para cancelar"<<endl;
        }
        else{
            Nodo* aux = cima;

            cout << "\nCancelando reservacion..."<<endl;
            cout << "Cliente: " << cima->nombre << endl;
            cout << "Asiento: " << cima->asiento << endl;

            cima = cima->siguiente;
            delete aux;

            cout << "Reservacion cancelada"<<endl;
        }
    }

    void mostrarReservaciones(){

        if(cima == nullptr){
            cout << "\nNo hay reservaciones registradas"<<endl;
        }
        else{
            Nodo* aux = cima;

            cout << "\n===== RESERVACIONES ACTUALES ====="<<endl;

            while(aux != nullptr){

                cout << "\nCliente: " << aux->nombre << endl;
                cout << "Asiento: " << aux->asiento << endl;
                cout << "------------------------"<<endl;

                aux = aux->siguiente;
            }

            cout << "NULL"<<endl;
        }
    }
};

int main(){

    Pila objeto;

    int opcion;
    int asiento;
    string nombre;

    do{

        cout << "\n================================"<<endl;
        cout << "     SISTEMA DE RESERVACIONES   "<<endl;
        cout << "================================"<<endl;

        cout << "\n1. Agregar reservacion";
        cout << "\n2. Cancelar ultima reservacion";
        cout << "\n3. Mostrar reservaciones";
        cout << "\n4. Salir";

        cout << "\n\nSeleccione una opcion: ";
        cin >> opcion;

        switch(opcion){

        case 1:

            cout << "\nIngrese el nombre del cliente: ";
            cin.ignore();
            getline(cin,nombre);

            cout << "Ingrese el numero de asiento: ";
            cin >> asiento;

            objeto.agregarReservacion(nombre,asiento);

            break;

        case 2:

            objeto.cancelarReservacion();

            break;

        case 3:

            objeto.mostrarReservaciones();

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
