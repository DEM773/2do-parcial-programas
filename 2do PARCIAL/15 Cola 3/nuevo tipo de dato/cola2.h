#ifndef COLA2_H 
#define COLA2_H

#include <iostream>
#include <queue>

using namespace std;

class cola
{
public:
    cola();
    ~cola();

    void insertar(int x, float y);
    void mostrarDatos();
    void sacarDato();

private:
    queue<int> datos;
    queue<float> datos2;
};

#endif
