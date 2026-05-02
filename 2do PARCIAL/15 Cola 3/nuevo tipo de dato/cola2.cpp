#include "cola2.h"

cola::cola()
{
}

cola::~cola()
{
}

void cola::insertar(int x, float y)
{
    datos.push(x);
    datos2.push(y);
    cout << "Datos insertados" << endl;
}

void cola::mostrarDatos()
{
    queue<int> aux;
    queue<float> aux2;

    if(datos.empty() || datos2.empty())
    {
        cout << "No hay elementos en la cola" << endl;
        return;
    }

    cout << endl;
    cout << "Cola de datos" << endl;

    aux = datos;
    aux2 = datos2;

    while(!aux.empty() && !aux2.empty())
    {
        cout << "Dato: " << aux.front() << endl;
        cout << "Decimal: " << aux2.front() << endl;
        aux.pop();
        aux2.pop();
    }
}

void cola::sacarDato()
{
    if(!datos.empty() && !datos2.empty())
    {
        cout << "Dato eliminado: " << datos.front() << endl;
        cout << "Decimal eliminado: " << datos2.front() << endl;
        datos.pop();
        datos2.pop();
    }
    else
    {
        cout << "Cola vacia" << endl;
    }
}
