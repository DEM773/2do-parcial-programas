#include <iostream>
#include "lista.h"

using namespace std;

lista::lista()
{
    ult = -1;
}

lista::~lista()
{
}

void lista::insertar(int x)
{
    if(ult < 4)
    {
        ult++;
        datos[ult] = x;
        cout << "Dato insertado" << endl;
    }
    else
    {
        cout << "Lista llena" << endl;
    }
}

void lista::mostrarDatos()
{
    if(ult >= 0)
    {
        cout << "\nLista de datos:" << endl;
        for(int i = 0; i <= ult; i++)
        {
            cout << "Dato " << i + 1 << ": " << datos[i] << endl;
        }
    }
    else
    {
        cout << "No hay elementos en la lista" << endl;
    }
}

void lista::eliminarDato()
{
    if(ult >= 0)
    {
        int pos;
        cout << "Posicion a eliminar: ";
        cin >> pos;

        pos--;

        if(pos >= 0 && pos <= ult)
        {
            for(int i = pos; i < ult; i++)
            {
                datos[i] = datos[i + 1];
            }

            ult--;
            cout << "Dato eliminado" << endl;
        }
        else
        {
            cout << "Posicion no valida" << endl;
        }
    }
    else
    {
        cout << "Lista vacia" << endl;
    }
}

bool lista::estaVacia()
{
    return (ult == -1);
}

bool lista::estaLlena()
{
    return (ult == 4);
}

int lista::tamano()
{
    return ult + 1;
}
