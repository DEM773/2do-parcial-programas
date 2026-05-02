#include <iostream>
#include "puntero.h"

using namespace std;

puntero::puntero()
{
    p = arreglo;
}

puntero::~puntero()
{
}

void puntero::leer()
{
    for(int i=0; i<5; i++)
    {
        cout << "numero " << i+1 << ": ";
        cin >> (p+i)->valor;
    }
}

void puntero::suma()
{
    int s = 0;

    for(int i=0; i<5; i++)
    {
        s = s + (p+i)->valor;
    }

    cout << "suma: " << s << endl;
}

void puntero::promedio()
{
    int s = 0;

    for(int i=0; i<5; i++)
    {
        s = s + (p+i)->valor;
    }

    cout << "promedio: " << s/5.0 << endl;
}

void puntero::media()
{
    int aux[5];
    int temp;

    for(int i=0; i<5; i++)
    {
        aux[i] = (p+i)->valor;
    }

    for(int i=0; i<4; i++)
    {
        for(int j=i+1; j<5; j++)
        {
            if(aux[i] > aux[j])
            {
                temp = aux[i];
                aux[i] = aux[j];
                aux[j] = temp;
            }
        }
    }

    cout << "media: " << aux[2] << endl;
}

void puntero::maximo()
{
    int m = p->valor;

    for(int i=1; i<5; i++)
    {
        if((p+i)->valor > m)
        {
            m = (p+i)->valor;
        }
    }

    cout << "maximo: " << m << endl;
}

void puntero::minimo()
{
    int m = p->valor;

    for(int i=1; i<5; i++)
    {
        if((p+i)->valor < m)
        {
            m = (p+i)->valor;
        }
    }

    cout << "minimo: " << m << endl;
}
