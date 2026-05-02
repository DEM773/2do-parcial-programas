#ifndef COLAF_H
#define COLAF_H

class colaF
{
public:
    colaF();
    ~colaF();

    void insertar(int x);
    void sacarDato();
    void mostrarCola();

    void insertarFloat(float x);
    void mostrarColaFloat();

protected:
    int datos[5];
    int frente;
    int fin;

    float datosF[5];
    int frenteF;
    int finF;
};

#endif

