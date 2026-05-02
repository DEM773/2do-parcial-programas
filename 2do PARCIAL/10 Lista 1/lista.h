#ifndef LISTA_H
#define LISTA_H

class lista
{
public:
    lista();
    ~lista();

    void insertar(int x);
    void mostrarDatos();
    void eliminarDato();

    bool estaVacia();
    bool estaLlena();
    int tamano();

protected:
    int datos[5];
    int ult;
};

#endif
