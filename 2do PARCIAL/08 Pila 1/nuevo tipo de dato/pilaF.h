#ifndef PILAF_H
#define PILAF_H

class pilaF
{
public:
    pilaF();
    ~pilaF();

    void insertar(float x);
    void sacarDato();
    void mostrarPila();

    bool estaVacia();
    bool estaLlena();
    int tamano();

protected:
    float datos[5];
    int tope;
};

#endif
