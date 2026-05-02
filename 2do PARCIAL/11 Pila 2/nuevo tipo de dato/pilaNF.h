#ifndef PILANF_H
#define PILANF_H

#include <string>
using namespace std;

class nodo
{
public:
    int dato;
    nodo *sig;
};

class nodoF
{
public:
    float dato;
    nodoF *sig;
};

class pilaNF
{
public:
    pilaNF();
    ~pilaNF();

    void insertar(nodo *&tope, int x);
    void mostrarDatos();
    void sacarDato();

    void insertarFloat(nodoF *&topeF, float x);
    void mostrarDatosFloat();

    nodo *tope;
    nodoF *topeF;
};

#endif
