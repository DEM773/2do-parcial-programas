#include <iostream>
#include "listaF.h"

using namespace std;

listaF::listaF()
{
    ult = -1;
    ultF = -1;
}

listaF::~listaF()
{
}


void listaF::insertar(int x)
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

void listaF::mostrarDatos()
{
    if(ult >= 0)
    {
        cout << "\nLista de datos:" << endl;
        for(int i = 0; i <= ult; i++)
        {
            cout << "Dato " << i+1 << ": " << datos[i] << endl;
        }
    }
    else
    {
        cout << "No hay elementos en la lista" << endl;
    }
}

void listaF::eliminarDato()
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
                datos[i] = datos[i+1];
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


void listaF::insertarFloat(float x)
{
    if(ultF < 4)
    {
        ultF++;
        datosF[ultF] = x;
        cout << "Dato decimal insertado" << endl;
    }
    else
    {
        cout << "Lista de decimales llena" << endl;
    }
}

void listaF::mostrarDatosFloat()
{
    if(ultF >= 0)
    {
        cout << "\nLista de decimales:" << endl;
        for(int i = 0; i <= ultF; i++)
        {
            cout << "Dato " << i+1 << ": " << datosF[i] << endl;
        }
    }
    else
    {
        cout << "No hay decimales en la lista" << endl;
    }
}
