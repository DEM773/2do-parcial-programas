#ifndef MERGE_H
#define MERGE_H

struct dato
{
    int num;
};

class merge
{
    public:
        merge();
        ~merge();

        void leerDatos();
        void ordenarDatos();
        void mostrarDatos();

    protected:
        dato datos[5];

        void mergeDatos(int izq, int der);
        void unirDatos(int izq, int medio, int der);
};

#endif
