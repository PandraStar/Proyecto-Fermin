#include "libreria.h"

void insert(ListaDoble *&listaDoble, int valor)
{   
    Nodo *nuevo = new Nodo();
    nuevo->dato = valor;
    nuevo->sig = listaDoble->head;
    nuevo->ant = nullptr;

    if(listaDoble->head!=nullptr){

        listaDoble->head->ant = nuevo;

    }else{

        listaDoble->cola=nuevo;

    }

        listaDoble->head=nuevo;
        listaDoble->tamano++;
}