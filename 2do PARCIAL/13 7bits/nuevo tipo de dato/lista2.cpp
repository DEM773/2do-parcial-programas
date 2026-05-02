#include "lista2.h"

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

void lista::insertar(nodo *&cab, int x, float y)
{
    nodo *nuevo;
    nodo *aux;

    nuevo = new nodo();
    nuevo->dato = x;
    nuevo->dato2 = y;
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

    cout << "Datos insertados" << endl;
}

void lista::mostrarDatos()
{
    nodo *aux;
    int i = 1;

    if(cab == NULL)
    {
        cout << "No hay elementos en la lista" << endl;
        return;
    }

    cout << endl;
    cout << "Lista de datos" << endl;

    aux = cab;

    while(aux != NULL)
    {
        cout << "Dato " << i << ": " << aux->dato << endl;
        cout << "Decimal " << i << ": " << aux->dato2 << endl;
        aux = aux->sig;
        i++;
    }
}

void lista::eliminarDato()
{
    int pos;
    int i;
    nodo *aux;
    nodo *ant;

    if(cab == NULL)
    {
        cout << "Lista vacia" << endl;
        return;
    }

    cout << "Posicion a eliminar: ";
    cin >> pos;

    if(pos == 1)
    {
        aux = cab;
        cab = cab->sig;
        cout << "Dato eliminado: " << aux->dato << " y decimal: " << aux->dato2 << endl;
        delete aux;
        return;
    }

    ant = cab;
    aux = cab->sig;
    i = 2;

    while(aux != NULL && i < pos)
    {
        ant = aux;
        aux = aux->sig;
        i++;
    }

    if(aux != NULL)
    {
        ant->sig = aux->sig;
        cout << "Dato eliminado: " << aux->dato << " y decimal: " << aux->dato2 << endl;
        delete aux;
    }
    else
    {
        cout << "Posicion no valida" << endl;
    }
}
