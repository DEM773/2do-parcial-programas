#include <iostream>
#include "burbuja.h"

using namespace std;

int main(int argc, char** argv) {
    burbuja obbu;

    cout << endl;
    cout << "--- NUEVO TIPO DE DATO ---" << endl;
    obbu.leerDatos();
    obbu.ordenarDatos();
    obbu.mostrarDatos();

    return 0;
}
