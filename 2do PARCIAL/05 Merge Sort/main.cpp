#include "mez.h"

int main() {
    int e[n], pe[n];
    char c[n];
    int pc[n];
    Mez m[n];
    int pm[n];

    cout << "captura de enteros\n";
    leeent(e, n);

    cout << "\ncaptura de caracteres\n";
    leecar(c, n);

    cout << "\ncaptura de nuevo tipo de dato\n";
    leemez(m, n);

    inipos(pe, n);
    inipos(pc, n);
    inipos(pm, n);

    msortent(e, pe, 0, n - 1);
    msortcar(c, pc, 0, n - 1);
    msortmez(m, pm, 0, n - 1);

    cout << "\nenteros originales:\n";
    verent(e, n);
    cout << "pos:\n";
    verpos(pe, n);
    cout << "ordenados:\n";
    verordent(e, pe, n);

    cout << "\ncaracteres originales:\n";
    vercar(c, n);
    cout << "pos:\n";
    verpos(pc, n);
    cout << "ordenados:\n";
    verordcar(c, pc, n);

    cout << "\nnuevo tipo original:\n";
    vermez(m, n);
    cout << "pos:\n";
    verpos(pm, n);
    cout << "ordenados:\n";
    verordmez(m, pm, n);

    return 0;
}
