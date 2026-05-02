#include "lista2.h"

lista::lista()
{
}

lista::~lista()
{
}

void lista::insertar(int x, float y)
{
    datos.push_back(x);
    datos2.push_back(y);
    cout << "Datos insertados" << endl;
}

void lista::mostrarDatos()
{
    list<int>::iterator it;
    list<float>::iterator it2;
    int i = 1;

    if(datos.empty() || datos2.empty())
    {
        cout << "No hay elementos en la lista" << endl;
        return;
    }

    cout << endl;
    cout << "Lista de datos" << endl;

    it = datos.begin();
    it2 = datos2.begin();

    while(it != datos.end() && it2 != datos2.end())
    {
        cout << "Dato " << i << ": " << *it << endl;
        cout << "Decimal " << i << ": " << *it2 << endl;
        it++;
        it2++;
        i++;
    }
}

void lista::eliminarDato()
{
    int pos;
    int i = 1;
    list<int>::iterator it;
    list<float>::iterator it2;

    if(datos.empty() || datos2.empty())
    {
        cout << "Lista vacia" << endl;
        return;
    }

    cout << "Posicion a eliminar: ";
    cin >> pos;

    it = datos.begin();
    it2 = datos2.begin();

    while(it != datos.end() && it2 != datos2.end())
    {
        if(i == pos)
        {
            cout << "Dato eliminado: " << *it << endl;
            cout << "Decimal eliminado: " << *it2 << endl;
            datos.erase(it);
            datos2.erase(it2);
            return;
        }
        i++;
        it++;
        it2++;
    }

    cout << "Posicion no valida" << endl;
}
