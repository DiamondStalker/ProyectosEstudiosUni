
#include<iostream>
#include<string>
using namespace std;

class Cola{
private:
    static const int tam = 10;
    string clientes[tam];
    int frente;
    int final;
    int cantidad;

public:

    Cola(){
        frente = 0;
        final = -1;
        cantidad = 0;
    }

    void nuevoCliente(string nombre){

        if(cantidad == tam){
            cout << "\nLa fila esta llena"<<endl;
        }
        else{
            final = (final + 1) % tam;
            clientes[final] = nombre;
            cantidad++;

            cout << "\nCliente agregado correctamente"<<endl;
        }
    }

    void atenderCliente(){

        if(cantidad == 0){
            cout << "\nNo hay clientes para atender"<<endl;
        }
        else{
            cout << "\nAtendiendo al cliente: "
                 << clientes[frente] << endl;

            frente = (frente + 1) % tam;
            cantidad--;

            cout << "Cliente atendido correctamente"<<endl;
        }
    }

    void mostrarCola(){

        if(cantidad == 0){
            cout << "\nLa fila esta vacia"<<endl;
        }
        else{
            cout << "\n===== FILA DE CLIENTES ====="<<endl;

            for(int i = 0; i < cantidad; i++){
                cout << clientes[(frente + i) % tam] << endl;
            }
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

        cout << "\n1. Llegada de un cliente";
        cout << "\n2. Atender cliente";
        cout << "\n3. Mostrar fila actual";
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
