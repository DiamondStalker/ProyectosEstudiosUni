#include<iostream>
#include<string>
using namespace std;

class recursividad{
    private:
        int a;
        int n;

    public:

        recursividad(){
            a = 0;
            n = 0;
        }

        int potencia(int n, int a){

            if(a==0){
                return 1;
            }

            return n * potencia(n,a-1);
        }

        int potenciaIterativa(int n, int a){

            int resultado = 1;

            for(int i=1; i<=a; i++){
                resultado = resultado * n;
            }

            return resultado;
        }

        int factorial(int n){

            if(n==0){
                return 1;
            }

            return n * factorial(n-1);
        }

        int Fibonacci(int n){

            if(n<=1){
                return n;
            }

            return Fibonacci(n-1)+Fibonacci(n-2);
        }
};

int main(){

    int opcion;
    int n = 0;
    int a = 0;

    recursividad objeto;

    do{

        cout << "\n=== MENU ==="<<endl;
        cout << "1. Agregar Datos"<<endl;
        cout << "2. Factorial"<<endl;
        cout << "3. Fibonacci"<<endl;
        cout << "4. Potencia"<<endl;
        cout << "5. Salir"<<endl;

        cout << "Digite la opcion: ";
        cin >> opcion;

        switch(opcion){

            case 1:

                cout << "\nAgregue los datos:"<<endl;

                cout << "Digite numero base: ";
                cin >> n;

                cout << "Digite exponente: ";
                cin >> a;

                break;

            case 2:

                cout << "\n=== FACTORIAL ==="<<endl;
                cout << "RESULTADO: "<<objeto.factorial(n)<<endl;

                break;

            case 3:

                cout << "\n=== FIBONACCI ==="<<endl;
                cout << "En la posicion: "<<n<<" esta el numero: ";
                cout << objeto.Fibonacci(n)<<endl;

                break;

            case 4:

                cout << "\n=== POTENCIA ==="<<endl;

                if(a<0){
                    cout << "El exponente debe ser positivo o cero."<<endl;
                }
                else{

                    cout << "Potencia recursiva: ";
                    cout << objeto.potencia(n,a)<<endl;

                    cout << "Potencia iterativa: ";
                    cout << objeto.potenciaIterativa(n,a)<<endl;

                    if(objeto.potencia(n,a) == objeto.potenciaIterativa(n,a)){
                        cout << "\nAmbos resultados son iguales."<<endl;
                    }
                    else{
                        cout << "\nLos resultados son diferentes."<<endl;
                    }
                }

                break;

            case 5:

                cout << "\nSaliendo..."<<endl;

                break;

            default:

                cout << "ERROR"<<endl;

                break;
        }

    }while(opcion!=5);

    return 0;
}
/*
Análisis conceptual
Responda las siguientes preguntas mediante comentarios dentro del código:
a. ¿Qué diferencia existe entre una función recursiva y una función iterativa?
b. ¿Por qué es necesario establecer un caso base en una función recursiva?
c. ¿Qué sucede internamente cuando una función realiza una llamada recursiva?
d. ¿Por qué la función recursiva de Fibonacci realiza dos llamadas recursivas?
e. ¿Cuál de las dos versiones para calcular la potencia considera más eficiente y
por qué?
f. ¿Por qué la función iterativa no necesita utilizar la pila de llamadas recursivas?

SOLUCION:
A: Ambas son tipos de repeticiones la diferencia consta de que en la funcion recursiva es una repeticion u bucle
    de una funcion,  por ende se llama la funcion una dentro de otra, n veces. llamado caso de recursividad hasta que llegue 
    al caso base que retornara el fin de nuestra repeticion recursiva de la funcion, mientras que la funcion iterativa
    consta de hacer lo mismo sin llamar o usar el uso constante de la funcion, ella actua con programacion 
    estructurada, osea repeticiones basicas como es el uso de condicionales y bucles(utiliza ciclos).
B: Para que no se vuelva una funcion infinita, esta ayuda a retornar y salir de la funcion.
C: Se apila hasta resolver dicho caso de recursividad y retornar X Dato.
D: Porque necesitamos saber dos numeros regresivos para hallar el numero que va en dicha posicion.
E: La version iterativa es mas eficiente respecto al uso de memoria porque usa ciclos sencillos evitando la 
sobrecarga de llamado de funciones.
F: Porque se evulua mediante un ciclo estructurando en el cual se evalua iterativamente por bucles basicos.
*/