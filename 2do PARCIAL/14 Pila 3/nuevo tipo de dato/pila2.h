#ifndef PILA2_H 
#define PILA2_H

#include <iostream>

using namespace std;

class nodo
{
public:
    int dato;
    float dato2;
    nodo *sig;
};

class pila
{
public:
    pila();
    ~pila();

    void insertar(nodo *&tope, int x, float y);
    void mostrarDatos();
    void sacarDato();

    nodo *tope;
};

#endif
