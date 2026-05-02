#ifndef COLA_H
#define COLA_H

#include <iostream>
using namespace std;

class nodo
{
public:
    int dato;
    float dato2;
    nodo *sig;
};

class cola
{
public:
    cola();
    ~cola();

    void guardarDatos();
    void insertar(nodo *&frente, nodo *&fin, int x, float y);
    void mostrarDatos();
    void sacarDato();

    nodo *frente;
    nodo *fin;
};

#endif
