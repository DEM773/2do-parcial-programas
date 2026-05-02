#include <iostream>
#include "registro.h"

using namespace std;

registro::registro()
{
    p = personas;
}

registro::~registro()
{
}

void registro::guardarPersonas()
{
    for(int i=0; i<3; i++)
    {
        cout << "Persona " << i+1 << endl;
        cout << "Nombre: ";
        cin >> (p+i)->nombre;
        cout << "Apellido paterno: ";
        cin >> (p+i)->ap;
        cout << "Apellido materno: ";
        cin >> (p+i)->am;
        cout << "Genero: ";
        cin >> (p+i)->genero;
        cout << "Edad: ";
        cin >> (p+i)->edad;
    }
}

void registro::mostrarPersonas()
{
    cout << endl;
    cout << "Lista de personas" << endl;

    for(int i=0; i<3; i++)
    {
        cout << "Persona " << i+1 << endl;
        cout << "Nombre: " << (p+i)->nombre << endl;
        cout << "Apellido paterno: " << (p+i)->ap << endl;
        cout << "Apellido materno: " << (p+i)->am << endl;
        cout << "Genero: " << (p+i)->genero << endl;
        cout << "Edad: " << (p+i)->edad << endl;
    }
}
