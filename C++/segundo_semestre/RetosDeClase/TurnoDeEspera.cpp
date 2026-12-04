#include<iostream>
#include<string>
#include<Windows.h>
using namespace std;

void color(int c){
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),c);
}
void pausa(){
    cout << "\n";
    system("pause");

}

void cargar(){
    color(11);
    cout << "\nProcesando ";

    for(int i = 0; i<30; i++){
        cout << (char)219;
        Sleep(35);
        cout.flush();
    }
    color(10);
    cout << " 100%\n";
    color(7);
}

class Nodo{
    public:
    string nombre;
    Nodo* siguiente;
        Nodo(string n){
            siguiente = nullptr;
            nombre = n;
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
    
bool colavacia(){
    return frente == nullptr;
} 

void encolar(){
    string nombre;
    color(11);
cout << "\n Ingrese el nombre del cliente: ";
cin.ignore();
getline(cin,nombre);

Nodo* nuevo = new Nodo(nombre);

if(colavacia()){
    frente = nuevo;
    final = nuevo;
}
else{
    final->siguiente = nuevo;
    final = nuevo;

}

color(10);
cout << "\n[OK] Cliente registrado correctamente";
color(7);
}


void desencolar(){
    if(colavacia()){
        color(12);
       cout << "\n[!] No hay clientes para atender.\n";
            color(7);
    }
    else{
        color(14);
            cout << "\nCliente en atencion: " << frente->nombre << endl;

            cargar();

            Nodo* temp = frente;
            frente = frente->siguiente;
            if(frente == nullptr){
                final = nullptr;
            }
            delete temp;
            color(10);
            cout << "\n[OK] Atencion finalizada.\n";
            color(7);
    }
}
void mostrarCola(){
     if (colavacia()){
            color(12);
            cout << "\n[!] No hay clientes en espera.\n";
            color(7);
        }
        else{
            Nodo* temp = frente;
            int contador = 1;
             while (temp != nullptr) {
                color(14);
                cout << "\n  [" << contador << "] ";

                color(15);
                cout << temp->nombre << endl;

                temp = temp->siguiente;
                contador++;
            }

            color(11);
            cout << "\n====================================\n";
            color(7);
        }
}
 void mostrarFrente() {
        if (colavacia()) {
            color(12);
            cout << "\n[!] La cola esta vacia.\n";
        }
        else {
            color(10);
            cout << "\nPrimer cliente: " << frente->nombre << endl;
        }

        color(7);
    }
     void mostrarFinal() {
        if (colavacia()) {
            color(12);
            cout << "\n[!] La cola esta vacia.\n";
        }
        else {
            color(10);
            cout << "\nUltimo cliente: " << final->nombre << endl;
        }

        color(7);
    }

    void contarElementos(){
        Nodo* temp = frente;
        int contador = 0;

        while(temp!=nullptr){
            contador++;
            temp = temp->siguiente;
        }
 color(14);
        cout << "\nClientes en espera: ";
        color(10);
        cout << contador << endl;
        color(7);

    }
};
int main() {
    Cola cola;
    int opcion;

    do {
        system("cls");

        color(11);
        cout << "\n";
        cout << "  =============================================\n";
        cout << "              SISTEMA TURNOS PRO               \n";
        cout << "          GESTION DE ATENCION AL CLIENTE       \n";
        cout << "  =============================================\n";

        color(14);
        cout << "\n  [ MENU PRINCIPAL ]\n";

        color(10);
        cout << "\n  1. Registrar cliente";
        cout << "\n  2. Atender cliente";
        cout << "\n  3. Mostrar cola de espera";
        cout << "\n  4. Mostrar primer cliente";
        cout << "\n  5. Mostrar ultimo cliente";
        cout << "\n  6. Verificar si la cola esta vacia";
        cout << "\n  7. Contar clientes en espera";
        
        color(12);
        cout << "\n  8. Salir del sistema";

        color(11);
        cout << "\n\n  =============================================";

        color(15);
        cout << "\n\n  Seleccione una opcion: ";
        cin >> opcion;

        system("cls");

        color(11);
        cout << "\n  =============================================\n";
        cout << "                 TURNOS PRO                    \n";
        cout << "  =============================================\n";

        switch (opcion) {
            case 1:
                color(14);
                cout << "\n  REGISTRO DE CLIENTES\n";
                cola.encolar();
                break;

            case 2:
                color(14);
                cout << "\n  ATENCION DE CLIENTES\n";
                cola.desencolar();
                break;

            case 3:
                color(14);
                cout << "\n  LISTA DE ESPERA\n";
                cola.mostrarCola();
                break;

            case 4:
                color(14);
                cout << "\n  PRIMER CLIENTE\n";
                cola.mostrarFrente();
                break;

            case 5:
                color(14);
                cout << "\n  ULTIMO CLIENTE\n";
                cola.mostrarFinal();
                break;

            case 6:
                color(14);
                cout << "\n  ESTADO DE LA COLA\n";

                if (cola.colavacia()) {
                    color(12);
                    cout << "\n  COLA VACIA\n";
                }
                else {
                    color(10);
                    cout << "\n  HAY CLIENTES EN ESPERA\n";
                }
                break;

            case 7:
                color(14);
                cout << "\n  TOTAL DE CLIENTES\n";
                cola.contarElementos();
                break;

            case 8:
                color(10);
                cout << "\n  Cerrando sistema TURNOS PRO...\n";
                break;

            default:
                color(12);
                cout << "\n  [!] OPCION NO VALIDA.\n";
        }

        color(7);

        if (opcion != 8) {
            pausa();
        }

    } while (opcion != 8);

    color(7);
    return 0;
}