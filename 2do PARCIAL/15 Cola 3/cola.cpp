#include "cola.h"

cola::cola()
{
}

cola::~cola()
{
}

void cola::insertar(int x)
{
    datos.push(x);
    cout << "Dato insertado" << endl;
}

void cola::mostrarDatos()
{
    queue<int> aux;

    if(datos.empty())
    {
        cout << "No hay elementos en la cola" << endl;
        return;
    }

    cout << endl;
    cout << "Cola de datos" << endl;

    aux = datos;

    while(!aux.empty())
    {
        cout << "Dato: " << aux.front() << endl;
        aux.pop();
    }
}

void cola::sacarDato()
{
    if(!datos.empty())
    {
        cout << "Dato eliminado: " << datos.front() << endl;
        datos.pop();
    }
    else
    {
        cout << "Cola vacia" << endl;
    }
}
