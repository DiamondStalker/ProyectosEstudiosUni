#include<iostream>
using namespace std;

class Descuento{
public:

    float descuento(float x, int y){

        if(y == 0){
            return 0;
        }
        else{
            float porcentaje = (y - 1) * 5;

            if(porcentaje > 45){
                porcentaje = 45;
            }

            float total = x * (1 - porcentaje / 100);

            return total + descuento(x, y - 1);
        }
    }
};

int main(){

    float precio;
    int cantidad;

    cout << "Ingrese el precio del producto: ";
    cin >> precio;

    cout << "Ingrese la cantidad de unidades: ";
    cin >> cantidad;

    if(cantidad < 1 || cantidad > 10){
        cout << "\nCantidad no valida. Debe ser entre 1 y 10.";
    }
    else{

        Descuento objeto;

        float total = objeto.descuento(precio, cantidad);

        cout << "\nEl total a pagar es: $" << total;
    }

    return 0;
}