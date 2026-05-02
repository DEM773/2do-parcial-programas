#ifndef REGISTRO_H
#define REGISTRO_H

#include <string>

using namespace std;

class persona
{
public:
    string nombre;
    string ap;
    string am;
    string genero;
    int edad;
};

class registro
{
public:
    registro();
    ~registro();

    void guardarPersonas();
    void mostrarPersonas();

protected:
    persona personas[3];
    persona *p;
};

#endif
