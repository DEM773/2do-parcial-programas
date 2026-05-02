#include "ord.h"

int main() {
    int e[n], pe[n];
    char c[n];
    int pc[n];
    Ord o[n];
    int po[n];

    cout << "captura de enteros\n";
    leeent(e, n);

    cout << "\ncaptura de caracteres\n";
    leecar(c, n);

    cout << "\ncaptura de nuevo tipo de dato\n";
    leeord(o, n);

    inipos(pe, n);
    inipos(pc, n);
    inipos(po, n);

    bubent(e, pe, n);
    bubcar(c, pc, n);
    bubord(o, po, n);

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
    verord(o, n);
    cout << "pos:\n";
    verpos(po, n);
    cout << "ordenados:\n";
    verordord(o, po, n);

    return 0;
}
