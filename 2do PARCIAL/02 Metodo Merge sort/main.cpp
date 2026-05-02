#include <iostream>
#include "merge.h"

using namespace std;

int main(int argc) {
    merge obme;

    cout << endl;
    cout << "--- NUEVO TIPO DE DATO ---" << endl;
    obme.leerDatos();
    obme.ordenarDatos();
    obme.mostrarDatos();

    return 0;
}
