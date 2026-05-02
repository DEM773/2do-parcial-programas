#include <iostream>
#include "pila.h"

using namespace std;

pila::pila()
{
    tope = -1;
}

pila::~pila()
{
}

void pila::insertar(int x)
{
    if(tope < 4)
    {
        tope++;
        datos[tope] = x;
        cout << "Dato insertado" << endl;
    }
    else
    {
        cout << "Pila llena" << endl;
    }
}

void pila::sacarDato()
{
    if(tope >= 0)
    {
        cout << "Dato eliminado: " << datos[tope] << endl;
        tope--;
    }
    else
    {
        cout << "Pila vacia" << endl;
    }
}

void pila::mostrarPila()
{
    if(tope >= 0)
    {
        cout << "\nContenido de la pila:" << endl;
        for(int i = tope; i >= 0; i--)
        {
            cout << datos[i] << endl;
        }
    }
    else
    {
        cout << "No hay elementos en la pila" << endl;
    }
}

bool pila::estaVacia()
{
    return (tope == -1);
}

bool pila::estaLlena()
{
    return (tope == 4);
}

int pila::tamano()
{
    return tope + 1;
}
