#ifndef LISTA_H
#define LISTA_H

#include <iostream>
#include <list>

using namespace std;

class lista
{
public:
    lista();
    ~lista();

    void insertar(int x);
    void mostrarDatos();
    void eliminarDato();

private:
    list<int> datos;
};

#endif
