#ifndef PILA_H
#define PILA_H

#include <iostream>

using namespace std;

class nodo
{
public:
    int dato;
    nodo *sig;
};

class pila
{
public:
    pila();
    ~pila();

    void insertar(nodo *&tope, int x);
    void mostrarDatos();
    void sacarDato();

    nodo *tope;
};

#endif
