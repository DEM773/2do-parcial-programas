#include <iostream>
#include "colaF.h"

using namespace std;

colaF::colaF()
{
    frente = 0;
    fin = -1;

    frenteF = 0;
    finF = -1;
}

colaF::~colaF()
{
}


void colaF::insertar(int x)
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

void colaF::sacarDato()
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

void colaF::mostrarCola()
{
    if(frente <= fin)
    {
        cout << "\nContenido de la cola (int):" << endl;
        for(int i = frente; i <= fin; i++)
        {
            cout << datos[i] << endl;
        }
    }
    else
    {
        cout << "No hay elementos en la cola (int)" << endl;
    }
}

// ---------- FLOAT ----------

void colaF::insertarFloat(float x)
{
    if(finF < 4)
    {
        finF++;
        datosF[finF] = x;
        cout << "Dato float insertado" << endl;
    }
    else
    {
        cout << "Cola float llena" << endl;
    }
}

void colaF::mostrarColaFloat()
{
    if(frenteF <= finF)
    {
        cout << "\nContenido de la cola (float):" << endl;
        for(int i = frenteF; i <= finF; i++)
        {
            cout << datosF[i] << endl;
        }
    }
    else
    {
        cout << "No hay elementos en la cola (float)" << endl;
    }
}
