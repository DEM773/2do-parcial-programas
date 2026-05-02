#include "lista.h"

lista::lista()
{
}

lista::~lista()
{
}

void lista::insertar(int x)
{
    datos.push_back(x);
    cout << "Dato insertado" << endl;
}

void lista::mostrarDatos()
{
    list<int>::iterator it;
    int i = 1;

    if(datos.empty())
    {
        cout << "No hay elementos en la lista" << endl;
        return;
    }

    cout << endl;
    cout << "Lista de datos" << endl;

    for(it = datos.begin(); it != datos.end(); it++)
    {
        cout << "Dato " << i << ": " << *it << endl;
        i++;
    }
}

void lista::eliminarDato()
{
    int pos;
    int i = 1;
    list<int>::iterator it;

    if(datos.empty())
    {
        cout << "Lista vacia" << endl;
        return;
    }

    cout << "Posicion a eliminar: ";
    cin >> pos;

    for(it = datos.begin(); it != datos.end(); it++)
    {
        if(i == pos)
        {
            cout << "Dato eliminado: " << *it << endl;
            datos.erase(it);
            return;
        }
        i++;
    }

    cout << "Posicion no valida" << endl;
}
