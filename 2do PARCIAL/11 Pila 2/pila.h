#ifndef PILA_H
#define PILA_H

class nodo
{
public:
    int dato;
    nodo *sig;
};

class pila
{
public:
    pila();
    ~pila();

    void insertar(int x);
    void mostrarDatos();
    void sacarDato();

protected:
    nodo *tope;
};

#endif
