#include <iostream>
#include "pilaNF.h"

using namespace std;

pilaNF::pilaNF()
{
    tope = NULL;
    topeF = NULL;
}

pilaNF::~pilaNF()
{
    nodo *aux;

    while(tope != NULL)
    {
        aux = tope;
        tope = tope->sig;
        delete aux;
    }

    nodoF *auxF;

    while(topeF != NULL)
    {
        auxF = topeF;
        topeF = topeF->sig;
        delete auxF;
    }
}


void pilaNF::insertar(nodo *&tope, int x)
{
    nodo *nuevo = new nodo();

    nuevo->dato = x;
    nuevo->sig = tope;
    tope = nuevo;

    cout << "Dato insertado" << endl;
}

void pilaNF::mostrarDatos()
{
    nodo *aux = tope;

    if(aux != NULL)
    {
        cout << "\nPila de datos:" << endl;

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

void pilaNF::sacarDato()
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


void pilaNF::insertarFloat(nodoF *&topeF, float x)
{
    nodoF *nuevo = new nodoF();

    nuevo->dato = x;
    nuevo->sig = topeF;
    topeF = nuevo;

    cout << "Decimal insertado" << endl;
}

void pilaNF::mostrarDatosFloat()
{
    nodoF *aux = topeF;

    if(aux != NULL)
    {
        cout << "\nPila de decimales:" << endl;

        while(aux != NULL)
        {
            cout << "Dato: " << aux->dato << endl;
            aux = aux->sig;
        }
    }
    else
    {
        cout << "No hay decimales en la pila" << endl;
    }
}
