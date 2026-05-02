#include "burbuja.h"
#include <iostream>

using namespace std;

burbuja::burbuja()
{
}

burbuja::~burbuja()
{
}

void burbuja::leerDatos()
{
    for(int i=0; i<5; i++)
    {
        cout << "Dato " << i+1 << ": ";
        cin >> datos[i].num;
    }
}

void burbuja::ordenarDatos()
{
    dato aux;

    for(int i=0; i<4; i++)
    {
        for(int j=0; j<4-i; j++)
        {
            if(datos[j].num > datos[j+1].num)
            {
                aux = datos[j];
                datos[j] = datos[j+1];
                datos[j+1] = aux;
            }
        }
    }
}

void burbuja::mostrarDatos()
{
    cout << "Nuevo tipo de dato ordenado: ";
    for(int i=0; i<5; i++)
    {
        cout << datos[i].num << " ";
    }
    cout << endl;
}
