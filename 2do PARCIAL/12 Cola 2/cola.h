#ifndef COLA_H
#define COLA_H

#include <iostream>
using namespace std;

class nodo
{
public:
    int dato;
    nodo *sig;
};

class cola
{
public:
    cola();
    ~cola();

    void insertar(nodo *&frente, nodo *&fin, int x);
    void mostrarDatos();
    void sacarDato();

    nodo *frente;
    nodo *fin;
};

#endif
