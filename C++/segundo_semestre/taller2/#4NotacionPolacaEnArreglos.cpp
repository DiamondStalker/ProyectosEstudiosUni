
#include<iostream>
#include<string>
#include<cmath>
using namespace std;

class Pila{
private:
    static const int tam = 100;
    float datos[tam];
    int cima;

public:

    Pila(){
        cima = -1;
    }

    void apilar(float valor){
        if(cima == tam - 1){
            cout << "La pila esta llena"<<endl;
        }
        else{
            cima++;
            datos[cima] = valor;
        }
    }

    float desapilar(){
        if(cima == -1){
            return 0;
        }
        else{
            float valor = datos[cima];
            cima--;
            return valor;
        }
    }

    bool pilaVacia(){
        return cima == -1;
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

    cout << "=== EVALUADOR POSTFIJO ==="<<endl;
    cout << "Ingrese la expresion: ";
    getline(cin,expresion);

    objeto.evaluar(expresion);

    return 0;
}
