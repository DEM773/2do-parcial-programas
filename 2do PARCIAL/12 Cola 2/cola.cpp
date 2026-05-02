#include "cola.h"

cola::cola()
{
    frente = NULL;
    fin = NULL;
}

cola::~cola()
{
    nodo *aux;

    while(frente != NULL)
    {
        aux = frente;
        frente = frente->sig;
        delete aux;
    }

    fin = NULL;
}

void cola::insertar(nodo *&frente, nodo *&fin, int x)
{
    nodo *nuevo = new nodo();

    nuevo->dato = x;
    nuevo->sig = NULL;

    if(frente == NULL)
    {
        frente = nuevo;
        fin = nuevo;
    }
    else
    {
        fin->sig = nuevo;
        fin = nuevo;
    }

    cout << "Dato insertado" << endl;
}

void cola::mostrarDatos()
{
    nodo *aux = frente;

    if(aux != NULL)
    {
        cout << "\nCola de datos:" << endl;

        while(aux != NULL)
        {
            cout << "Dato: " << aux->dato << endl;
            aux = aux->sig;
        }
    }
    else
    {
        cout << "No hay elementos en la cola" << endl;
    }
}

void cola::sacarDato()
{
    nodo *aux;

    if(frente != NULL)
    {
        aux = frente;
        cout << "Dato eliminado: " << aux->dato << endl;

        frente = frente->sig;

        if(frente == NULL)
        {
            fin = NULL;
        }

        delete aux;
    }
    else
    {
        cout << "Cola vacia" << endl;
    }
}
