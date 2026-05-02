#include "cola2.h"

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

void cola::insertar(nodo *&frente, nodo *&fin, int x, float y)
{
    nodo *nuevo;

    nuevo = new nodo();

    nuevo->dato = x;
    nuevo->dato2 = y;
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
}

void cola::guardarDatos()
{
    int x;
    float y;

    for(int i = 0; i < 5; i++)
    {
        cout << "dato " << i + 1 << ": ";
        cin >> x;

        cout << "decimal " << i + 1 << ": ";
        cin >> y;

        insertar(frente, fin, x, y);
    }
}

void cola::mostrarDatos()
{
    nodo *aux;

    aux = frente;

    if(aux != NULL)
    {
        cout << "\ncola de datos" << endl;

        while(aux != NULL)
        {
            cout << "dato: " << aux->dato << endl;
            cout << "decimal: " << aux->dato2 << endl;
            aux = aux->sig;
        }
    }
    else
    {
        cout << "no hay datos" << endl;
    }
}

void cola::sacarDato()
{
    nodo *aux;

    if(frente != NULL)
    {
        aux = frente;

        cout << "eliminado: " << aux->dato << endl;
        cout << "decimal eliminado: " << aux->dato2 << endl;

        frente = frente->sig;

        if(frente == NULL)
        {
            fin = NULL;
        }

        delete aux;
    }
    else
    {
        cout << "cola vacia" << endl;
    }
}
