#include <iostream>
#include "pilaF.h"

using namespace std;

pilaF::pilaF()
{
    tope = -1;
}

pilaF::~pilaF()
{
}

void pilaF::insertar(float x)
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

void pilaF::sacarDato()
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

void pilaF::mostrarPila()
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

bool pilaF::estaVacia()
{
    return (tope == -1);
}

bool pilaF::estaLlena()
{
    return (tope == 4);
}

int pilaF::tamano()
{
    return tope + 1;
}
