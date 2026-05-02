#include "mez.h"

Mez::Mez() {
}

Mez::~Mez() {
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

void leemez(Mez v[], int n) {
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

void vermez(Mez v[], int n) {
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

void mergeent(int v[], int pos[], int ini, int m, int fin) {
    int i = ini;
    int j = m + 1;
    int k = 0;
    int aux[n];

    while (i <= m && j <= fin) {
        if (v[pos[i]] <= v[pos[j]]) {
            aux[k] = pos[i];
            i++;
        } else {
            aux[k] = pos[j];
            j++;
        }
        k++;
    }

    while (i <= m) {
        aux[k] = pos[i];
        i++;
        k++;
    }

    while (j <= fin) {
        aux[k] = pos[j];
        j++;
        k++;
    }

    for (int t = 0; t < k; t++) {
        pos[ini + t] = aux[t];
    }
}

void msortent(int v[], int pos[], int ini, int fin) {
    if (ini < fin) {
        int m = (ini + fin) / 2;
        msortent(v, pos, ini, m);
        msortent(v, pos, m + 1, fin);
        mergeent(v, pos, ini, m, fin);
    }
}

void mergecar(char v[], int pos[], int ini, int m, int fin) {
    int i = ini;
    int j = m + 1;
    int k = 0;
    int aux[n];

    while (i <= m && j <= fin) {
        if (v[pos[i]] <= v[pos[j]]) {
            aux[k] = pos[i];
            i++;
        } else {
            aux[k] = pos[j];
            j++;
        }
        k++;
    }

    while (i <= m) {
        aux[k] = pos[i];
        i++;
        k++;
    }

    while (j <= fin) {
        aux[k] = pos[j];
        j++;
        k++;
    }

    for (int t = 0; t < k; t++) {
        pos[ini + t] = aux[t];
    }
}

void msortcar(char v[], int pos[], int ini, int fin) {
    if (ini < fin) {
        int m = (ini + fin) / 2;
        msortcar(v, pos, ini, m);
        msortcar(v, pos, m + 1, fin);
        mergecar(v, pos, ini, m, fin);
    }
}

void mergemez(Mez v[], int pos[], int ini, int m, int fin) {
    int i = ini;
    int j = m + 1;
    int k = 0;
    int aux[n];

    while (i <= m && j <= fin) {
        if (v[pos[i]].x <= v[pos[j]].x) {
            aux[k] = pos[i];
            i++;
        } else {
            aux[k] = pos[j];
            j++;
        }
        k++;
    }

    while (i <= m) {
        aux[k] = pos[i];
        i++;
        k++;
    }

    while (j <= fin) {
        aux[k] = pos[j];
        j++;
        k++;
    }

    for (int t = 0; t < k; t++) {
        pos[ini + t] = aux[t];
    }
}

void msortmez(Mez v[], int pos[], int ini, int fin) {
    if (ini < fin) {
        int m = (ini + fin) / 2;
        msortmez(v, pos, ini, m);
        msortmez(v, pos, m + 1, fin);
        mergemez(v, pos, ini, m, fin);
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

void verordmez(Mez v[], int pos[], int n) {
    for (int i = 0; i < n; i++) {
        cout << v[pos[i]].x << " ";
    }
    cout << endl;
}
