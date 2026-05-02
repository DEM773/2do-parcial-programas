#include <iostream>
#include "quick.h"

using namespace std;

int main(int argc) {
    quick obqu;

    cout << endl;
    cout << "--- NUEVO TIPO DE DATO ---" << endl;
    obqu.leerDatos();
    obqu.ordenarDatos();
    obqu.mostrarDatos();

    return 0;
}
