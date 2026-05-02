#ifndef LISTA_H
#define LISTA_H

#include <string>

using namespace std;

class nodo
{
public:
    int dato;
    nodo *sig;
};

class lista
{
public:
    lista();
    ~lista();

    void guardarDatos();
    void mostrarDatos();

protected:
    nodo *cab;
};

#endif
