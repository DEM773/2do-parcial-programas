#include <iostream>
#include "lista.h"

using namespace std;

lista::lista()
{
    cab = NULL;
}

lista::~lista()
{
    nodo *aux;

    while(cab != NULL)
    {
        aux = cab;
        cab = cab->sig;
        delete aux;
    }
}

void lista::guardarDatos()
{
    int x;
    nodo *nuevo, *aux;

    for(int i=0; i<5; i++)
    {
        cout << "dato " << i+1 << ": ";
        cin >> x;

        nuevo = new nodo();
        nuevo->dato = x;
        nuevo->sig = NULL;

        if(cab == NULL)
        {
            cab = nuevo;
        }
        else
        {
            aux = cab;
            while(aux->sig != NULL)
            {
                aux = aux->sig;
            }
            aux->sig = nuevo;
        }
    }
}

void lista::mostrarDatos()
{
    nodo *aux;

    cout << endl;
    cout << "lista de datos" << endl;

    aux = cab;

    while(aux != NULL)
    {
        cout << "dato: " << aux->dato << endl;
        aux = aux->sig;
    }
}
