
#include<iostream>
#include<string>
#include<cmath>
using namespace std;

class Nodo{
    public:
    float dato;
    Nodo* siguiente;

    Nodo(float valor){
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

    void apilar(float valor){
        Nodo* nuevo = new Nodo(valor);
        nuevo->siguiente = cima;
        cima = nuevo;
    }

    float desapilar(){
        if(cima == nullptr){
            return 0;
        }
        else{
            Nodo* aux = cima;
            float valor = cima->dato;
            cima = cima->siguiente;
            delete aux;
            return valor;
        }
    }

    bool pilaVacia(){
        return cima == nullptr;
    }

    void evaluar(string expresion){

        float num1, num2, resultado;
        int operaciones = 0;

        for(int i = 0; i < expresion.length(); i++){

            if(expresion[i] == ' '){
                continue;
            }

            if(expresion[i] >= '0' && expresion[i] <= '9'){
                apilar(expresion[i] - '0');
            }

            else{

                if(pilaVacia()){
                    cout << "Expresion invalida";
                    return;
                }

                num2 = desapilar();

                if(pilaVacia()){
                    cout << "Expresion invalida";
                    return;
                }

                num1 = desapilar();

                if(expresion[i] == '+'){
                    resultado = num1 + num2;
                }
                else if(expresion[i] == '-'){
                    resultado = num1 - num2;
                }
                else if(expresion[i] == '*'){
                    resultado = num1 * num2;
                }
                else if(expresion[i] == '/'){
                    if(num2 == 0){
                        cout << "No se puede dividir entre cero";
                        return;
                    }
                    resultado = num1 / num2;
                }
                else if(expresion[i] == '^'){
                    resultado = pow(num1,num2);
                }
                else{
                    cout << "Operador invalido";
                    return;
                }

                apilar(resultado);
                operaciones++;
            }
        }

        if(pilaVacia()){
            cout << "Expresion invalida";
            return;
        }

        resultado = desapilar();

        if(!pilaVacia()){
            cout << "Expresion invalida";
            return;
        }

        cout << "\nResultado: " << resultado << endl;
        cout << "Operaciones realizadas: " << operaciones << endl;
    }
};

int main(){

    Pila objeto;
    string expresion;

    cout << "=== EVALUADOR POSTFIJO ===" << endl;
    cout << "Ingrese la expresion: ";
    getline(cin,expresion);

    objeto.evaluar(expresion);

    return 0;
}
