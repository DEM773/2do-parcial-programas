#include "merge.h"
#include <iostream>

using namespace std;

merge::merge()
{
}

merge::~merge()
{
}

void merge::leerDatos()
{
    for(int i=0; i<5; i++)
    {
        cout << "Dato " << i+1 << ": ";
        cin >> datos[i].num;
    }
}

void merge::ordenarDatos()
{
    mergeDatos(0, 4);
}

void merge::mostrarDatos()
{
    cout << "Nuevo tipo de dato ordenado: ";
    for(int i=0; i<5; i++)
    {
        cout << datos[i].num << " ";
    }
    cout << endl;
}

void merge::mergeDatos(int izq, int der)
{
    if(izq < der)
    {
        int medio = (izq + der) / 2;
        mergeDatos(izq, medio);
        mergeDatos(medio + 1, der);
        unirDatos(izq, medio, der);
    }
}

void merge::unirDatos(int izq, int medio, int der)
{
    dato aux[5];
    int i = izq;
    int j = medio + 1;
    int k = izq;

    while(i <= medio && j <= der)
    {
        if(datos[i].num < datos[j].num)
        {
            aux[k] = datos[i];
            i++;
        }
        else
        {
            aux[k] = datos[j];
            j++;
        }
        k++;
    }

    while(i <= medio)
    {
        aux[k] = datos[i];
        i++;
        k++;
    }

    while(j <= der)
    {
        aux[k] = datos[j];
        j++;
        k++;
    }

    for(int x=izq; x<=der; x++)
    {
        datos[x] = aux[x];
    }
}
