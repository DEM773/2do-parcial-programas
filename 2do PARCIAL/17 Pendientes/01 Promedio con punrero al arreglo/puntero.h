#ifndef PUNTERO_H
#define PUNTERO_H

class numero
{
public:
    int valor;
};

class puntero
{
public:
    puntero();
    ~puntero();

    void leer();
    void suma();
    void promedio();
    void media();
    void maximo();
    void minimo();

protected:
    numero arreglo[5];
    numero *p;
};

#endif
