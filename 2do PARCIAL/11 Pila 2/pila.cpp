#include <iostream>
#include "pila.h"

using namespace std;

pila::pila()
{
    tope = NULL;
}

pila::~pila()
{
    nodo *aux;

    while(tope != NULL)
    {
        aux = tope;
        tope = tope->sig;
        delete aux;
    }
}

void pila::insertar(int x)
{
    nodo *nuevo;

    nuevo = new nodo();
    nuevo->dato = x;
    nuevo->sig = tope;
    tope = nuevo;

    cout << "Dato insertado" << endl;
}

void pila::mostrarDatos()
{
    nodo *aux;

    if(tope != NULL)
    {
        cout << endl;
        cout << "Pila de datos" << endl;

        aux = tope;

        while(aux != NULL)
        {
            cout << "Dato: " << aux->dato << endl;
            aux = aux->sig;
        }
    }
    else
    {
        cout << "No hay elementos en la pila" << endl;
    }
}

void pila::sacarDato()
{
    nodo *aux;

    if(tope != NULL)
    {
        aux = tope;
        cout << "Dato eliminado: " << aux->dato << endl;
        tope = tope->sig;
        delete aux;
    }
    else
    {
        cout << "Pila vacia" << endl;
    }
}
