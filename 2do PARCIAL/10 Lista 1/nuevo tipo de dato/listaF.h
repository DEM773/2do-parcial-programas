#ifndef LISTAF_H
#define LISTAF_H

class listaF
{
public:
    listaF();
    ~listaF();

    void insertar(int x);
    void mostrarDatos();
    void eliminarDato();

    void insertarFloat(float x);
    void mostrarDatosFloat();

protected:
    int datos[5];
    int ult;

    float datosF[5];
    int ultF;
};

#endif
