#include "quick.h"
#include <iostream>

using namespace std;

quick::quick()
{
}

quick::~quick()
{
}

void quick::leerDatos()
{
    for(int i=0; i<5; i++)
    {
        cout << "Dato " << i+1 << ": ";
        cin >> datos[i].num;
    }
}

void quick::ordenarDatos()
{
    quickDatos(0, 4);
}

void quick::mostrarDatos()
{
    cout << "Nuevo tipo de dato ordenado: ";
    for(int i=0; i<5; i++)
    {
        cout << datos[i].num << " ";
    }
    cout << endl;
}

void quick::quickDatos(int izq, int der)
{
    int i = izq;
    int j = der;
    int pivote = datos[(izq + der) / 2].num;
    dato aux;

    while(i <= j)
    {
        while(datos[i].num < pivote)
        {
            i++;
        }

        while(datos[j].num > pivote)
        {
            j--;
        }

        if(i <= j)
        {
            aux = datos[i];
            datos[i] = datos[j];
            datos[j] = aux;
            i++;
            j--;
        }
    }

    if(izq < j)
    {
        quickDatos(izq, j);
    }

    if(i < der)
    {
        quickDatos(i, der);
    }
}
