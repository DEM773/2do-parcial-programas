#ifndef PILA_H
#define PILA_H

class pila
{
public:
    pila();
    ~pila();

    void insertar(int x);
    void sacarDato();
    void mostrarPila();

    bool estaVacia();
    bool estaLlena();
    int tamano();

protected:
    int datos[5];
    int tope;
};

#endif
