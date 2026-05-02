#ifndef COLA_H
#define COLA_H

class cola
{
public:
    cola();
    ~cola();

    void insertar(int x);
    void sacarDato();
    void mostrarCola();

    bool estaVacia();
    bool estaLlena();
    int tamano();

protected:
    int datos[5];
    int frente;
    int fin;
};

#endif
