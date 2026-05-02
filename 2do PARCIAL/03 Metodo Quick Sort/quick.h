#ifndef QUICK_H
#define QUICK_H

struct dato
{
    int num;
};

class quick
{
    public:
        quick();
        ~quick();

        void leerDatos();
        void ordenarDatos();
        void mostrarDatos();

    protected:
        dato datos[5];

        void quickDatos(int izq, int der);
};

#endif
