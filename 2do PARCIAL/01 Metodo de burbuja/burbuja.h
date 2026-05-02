#ifndef BURBUJA_H
#define BURBUJA_H

struct dato
{
    int num;
};

class burbuja
{
    public:
        burbuja();
        ~burbuja();

        void leerDatos();
        void ordenarDatos();
        void mostrarDatos();

    protected:
        dato datos[5];
};

#endif
