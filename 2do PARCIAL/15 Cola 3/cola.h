#ifndef COLA_H
#define COLA_H

#include <iostream>
#include <queue>

using namespace std;

class cola
{
public:
    cola();
    ~cola();

    void insertar(int x);
    void mostrarDatos();
    void sacarDato();

private:
    queue<int> datos;
};

#endif
