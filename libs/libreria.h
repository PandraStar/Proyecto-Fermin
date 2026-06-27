#ifndef LIBRERIA_H
#define LIBRERIA_H

struct Nodo
{
    int dato;
    Nodo *sig;
    Nodo *ant;
};

struct Lista
{
    Nodo* head=nullptr;
    int tamaño=0;
};

struct ListaDoble
{
    Nodo* head = nullptr;
    Nodo* cola = nullptr;
    int tamano = 0;
};

void insert(ListaDoble*& listaDoble, int valor);
void eliminarNodo();
void mostrar();
void liberarLista();

#endif