#include "rap.h"

Rap::Rap() {
}

Rap::~Rap() {
}

void leeent(int v[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "entero [" << i + 1 << "]: ";
        cin >> v[i];
    }
}

void leecar(char v[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "caracter [" << i + 1 << "]: ";
        cin >> v[i];
    }
}

void leerap(Rap v[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "dato [" << i + 1 << "]: ";
        cin >> v[i].x;
    }
}

void verent(int v[], int n) {
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;
}

void vercar(char v[], int n) {
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;
}

void verrap(Rap v[], int n) {
    for (int i = 0; i < n; i++) {
        cout << v[i].x << " ";
    }
    cout << endl;
}

void verpos(int pos[], int n) {
    for (int i = 0; i < n; i++) {
        cout << pos[i] << " ";
    }
    cout << endl;
}

void inipos(int pos[], int n) {
    for (int i = 0; i < n; i++) {
        pos[i] = i;
    }
}

int partent(int v[], int pos[], int ini, int fin) {
    int piv = v[pos[fin]];
    int i = ini - 1;
    int aux;

    for (int j = ini; j < fin; j++) {
        if (v[pos[j]] <= piv) {
            i++;
            aux = pos[i];
            pos[i] = pos[j];
            pos[j] = aux;
        }
    }

    aux = pos[i + 1];
    pos[i + 1] = pos[fin];
    pos[fin] = aux;

    return i + 1;
}

void qsortent(int v[], int pos[], int ini, int fin) {
    if (ini < fin) {
        int p = partent(v, pos, ini, fin);
        qsortent(v, pos, ini, p - 1);
        qsortent(v, pos, p + 1, fin);
    }
}

int partcar(char v[], int pos[], int ini, int fin) {
    char piv = v[pos[fin]];
    int i = ini - 1;
    int aux;

    for (int j = ini; j < fin; j++) {
        if (v[pos[j]] <= piv) {
            i++;
            aux = pos[i];
            pos[i] = pos[j];
            pos[j] = aux;
        }
    }

    aux = pos[i + 1];
    pos[i + 1] = pos[fin];
    pos[fin] = aux;

    return i + 1;
}

void qsortcar(char v[], int pos[], int ini, int fin) {
    if (ini < fin) {
        int p = partcar(v, pos, ini, fin);
        qsortcar(v, pos, ini, p - 1);
        qsortcar(v, pos, p + 1, fin);
    }
}

int partrap(Rap v[], int pos[], int ini, int fin) {
    char piv = v[pos[fin]].x;
    int i = ini - 1;
    int aux;

    for (int j = ini; j < fin; j++) {
        if (v[pos[j]].x <= piv) {
            i++;
            aux = pos[i];
            pos[i] = pos[j];
            pos[j] = aux;
        }
    }

    aux = pos[i + 1];
    pos[i + 1] = pos[fin];
    pos[fin] = aux;

    return i + 1;
}

void qsortrap(Rap v[], int pos[], int ini, int fin) {
    if (ini < fin) {
        int p = partrap(v, pos, ini, fin);
        qsortrap(v, pos, ini, p - 1);
        qsortrap(v, pos, p + 1, fin);
    }
}

void verordent(int v[], int pos[], int n) {
    for (int i = 0; i < n; i++) {
        cout << v[pos[i]] << " ";
    }
    cout << endl;
}

void verordcar(char v[], int pos[], int n) {
    for (int i = 0; i < n; i++) {
        cout << v[pos[i]] << " ";
    }
    cout << endl;
}

void verordrap(Rap v[], int pos[], int n) {
    for (int i = 0; i < n; i++) {
        cout << v[pos[i]].x << " ";
    }
    cout << endl;
}
