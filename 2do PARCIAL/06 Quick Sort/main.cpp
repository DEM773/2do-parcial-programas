#include "rap.h"

int main() {
    int e[n], pe[n];
    char c[n];
    int pc[n];
    Rap r[n];
    int pr[n];

    cout << "captura de enteros\n";
    leeent(e, n);

    cout << "\ncaptura de caracteres\n";
    leecar(c, n);

    cout << "\ncaptura de nuevo tipo de dato\n";
    leerap(r, n);

    inipos(pe, n);
    inipos(pc, n);
    inipos(pr, n);

    qsortent(e, pe, 0, n - 1);
    qsortcar(c, pc, 0, n - 1);
    qsortrap(r, pr, 0, n - 1);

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
    verrap(r, n);
    cout << "pos:\n";
    verpos(pr, n);
    cout << "ordenados:\n";
    verordrap(r, pr, n);

    return 0;
}
