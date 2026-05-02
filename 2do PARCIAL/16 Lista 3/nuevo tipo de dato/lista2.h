#ifndef LISTA2_H 
#define LISTA2_H

#include <iostream>
#include <list>

using namespace std;

class lista
{
public:
    lista();
    ~lista();

    void insertar(int x, float y);
    void mostrarDatos();
    void eliminarDato();

private:
    list<int> datos;
    list<float> datos2;
};

#endif
