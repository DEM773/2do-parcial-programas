#include <iostream>
#include "puntero.h"

using namespace std;

int main(int argc, char** argv)
{
    puntero obpu;

    obpu.leer();
    obpu.suma();
    obpu.promedio();
    obpu.media();
    obpu.maximo();
    obpu.minimo();

    return 0;
}
