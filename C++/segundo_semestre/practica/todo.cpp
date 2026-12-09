//pilas
//tipo nodo
/*
class Nodo{
    Nodo* siguiente;
    int dato;
    Nodo(int d){
        dato = d;
        siguiente == nullptr;
    }

};
class pila{
    private:
        Nodo* cima;
    public:    
        pila(){
            cima == nullptr;
        }

    void insertar(int dato){
        if(cima==nullptr || cima != nullptr){
            Nodo* nuevo = new Nodo(dato);
            nuevo->siguiente = cima;
            cima = nuevo;
        }
    }
    void eliminar(){
        if(cima == nullptr){
            return;
        }
        else{
            Nodo* aux;
            aux = cima;
            cima = cima->siguiente;
            delete aux;
        }
    }  
    void mostrar(){
        Nodo* aux;
        aux = cima;
        while (aux!=nullptr)
        {
            cout << aux->dato;
            aux = aux->siguiente;
        }
        
    }  
};*/
// tipo arreglo
class pila{
    private:
    int tam[1000];
    int cima;
    public:
       pila(){
        cima = -1;
       } 
    void insertar(int dato){
        if(cima!=-1||cima==-1){
            cima++;
            tam[cima]=dato;

        }
    }   
    void eliminar(){
        if(cima==-1){
            return
        }
        else{
            cima--;
        }
    }

    void mostrar(){
        for(int i = cima; i>=0; i--){
            cout << tam[i];
        }
    }

};

//colas;
//tipo nodo;
class Nodo{
    Nodo* siguiente;
    int dato;
    Nodo(int d){
        dato = d;
        siguiente = nullptr;
    }
};
class cola{
    private:
        Nodo* frente;
        Nodo* final;
    public:
        cola(){
            frente == nullptr;
            final == nullptr;
        } 
    void insertar(int d){
        if(final!=nullptr||final==nullptr){
            Nodo* nuevo = new Nodo(d);
            if(frente==nullptr){
                frente = nuevo;
                final = nuevo;
            }
            else{
                final->siguiente = nuevo;
                final = nuevo;
            }
        }
    }
    
    void eliminar(){
        if(final==nullptr){
            return
        }
        else{
            Nodo* aux;
            aux = frente;
            frente = frente->siguiente;
            delete aux;

        }
    }

    void mostrar(){
        Nodo* aux;
        aux = frente;
        while (aux!=nullptr)
        {
            cout << aux->dato;
            aux = aux->siguiente
        }
        
    }
};
//tipo arreglo
class cola{
    private:
        private:
    int datos[100];
    int frente;
    int final;

public:
    Cola() {
        frente = 0;
        final = -1;
    }
void insertar(int datos){
    if(final < 10){
        final++;
        datos[final] == datos;
    }
}    
void eliminar(){
    frente++;
}
 void mostrar() {
        for (int i = frente; i <= final; i++) {
            cout << datos[i] << endl;
        }
    }

};
