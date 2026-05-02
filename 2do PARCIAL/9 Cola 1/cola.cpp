#include <iostream>
#include "cola.h"

using namespace std;

cola::cola()
{
    frente = 0;
    fin = -1;
}

cola::~cola()
{
}

void cola::insertar(int x)
{
    if(fin < 4)
    {
        fin++;
        datos[fin] = x;
        cout << "Dato insertado" << endl;
    }
    else
    {
        cout << "Cola llena" << endl;
    }
}

void cola::sacarDato()
{
    if(frente <= fin)
    {
        cout << "Dato eliminado: " << datos[frente] << endl;
        frente++;
    }
    else
    {
        cout << "Cola vacia" << endl;
    }
}

void cola::mostrarCola()
{
    if(frente <= fin)
    {
        cout << "\nContenido de la cola:" << endl;
        for(int i = frente; i <= fin; i++)
        {
            cout << datos[i] << endl;
        }
    }
    else
    {
        cout << "No hay elementos en la cola" << endl;
    }
}

bool cola::estaVacia()
{
    return (frente > fin);
}

bool cola::estaLlena()
{
    return (fin == 4);
}

int cola::tamano()
{
    if(frente > fin)
    {
        return 0;
    }
    else
    {
        return fin - frente + 1;
    }
}
