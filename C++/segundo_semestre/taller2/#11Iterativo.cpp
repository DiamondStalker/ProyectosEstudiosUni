#include<iostream>
using namespace std;

class Deuda{
public:

    float calcular(float x, int y){

        for(int i = 0; i < y; i++){
            x = x * 1.03;
        }

        return x;
    }
};

int main(){

    float monto;
    int meses;

    cout << "Ingrese la deuda inicial: $";
    cin >> monto;

    cout << "Ingrese la cantidad de meses: ";
    cin >> meses;

    if(monto < 0 || meses < 0){
        cout << "\nDatos no validos.";
    }
    else{

        Deuda objeto;

        float total = objeto.calcular(monto, meses);

        cout << "\nLa deuda total despues de " << meses << " meses es: $" << total;
    }

    return 0;
}