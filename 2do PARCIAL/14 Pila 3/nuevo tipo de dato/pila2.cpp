#include "pila2.h"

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

void pila::insertar(nodo *&tope, int x, float y)
{
    nodo *nuevo;

    nuevo = new nodo();
    nuevo->dato = x;
    nuevo->dato2 = y;
    nuevo->sig = tope;
    tope = nuevo;

    cout << "Datos insertados" << endl;
}

void pila::mostrarDatos()
{
    nodo *aux;

    if(tope == NULL)
    {
        cout << "No hay elementos en la pila" << endl;
        return;
    }

    cout << endl;
    cout << "Pila de datos" << endl;

    aux = tope;

    while(aux != NULL)
    {
        cout << "Dato: " << aux->dato << endl;
        cout << "Decimal: " << aux->dato2 << endl;
        aux = aux->sig;
    }
}

void pila::sacarDato()
{
    nodo *aux;

    if(tope != NULL)
    {
        aux = tope;
        cout << "Dato eliminado: " << aux->dato << endl;
        cout << "Decimal eliminado: " << aux->dato2 << endl;
        tope = tope->sig;
        delete aux;
    }
    else
    {
        cout << "Pila vacia" << endl;
    }
}

