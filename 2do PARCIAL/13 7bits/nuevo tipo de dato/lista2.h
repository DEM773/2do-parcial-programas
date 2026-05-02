#ifndef LISTA2_H 
#define LISTA2_H

#include <iostream>

using namespace std;

class nodo
{
public:
    int dato;
    float dato2;
    nodo *sig;
};

class lista
{
public:
    lista();
    ~lista();

    void insertar(nodo *&cab, int x, float y);
    void mostrarDatos();
    void eliminarDato();

    nodo *cab;
};

#endif
