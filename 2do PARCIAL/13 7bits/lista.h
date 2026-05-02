#ifndef LISTA_H
#define LISTA_H

#include <iostream>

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

    void insertar(nodo *&cab, int x);
    void mostrarDatos();
    void eliminarDato();

    nodo *cab;
};

#endif
