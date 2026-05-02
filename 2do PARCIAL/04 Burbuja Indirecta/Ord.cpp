#include "ord.h"

Ord::Ord() {
}

Ord::~Ord() {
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

void leeord(Ord v[], int n) {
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

void verord(Ord v[], int n) {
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

void bubent(int v[], int pos[], int n) {
    int aux;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (v[pos[j]] > v[pos[j + 1]]) {
                aux = pos[j];
                pos[j] = pos[j + 1];
                pos[j + 1] = aux;
            }
        }
    }
}

void bubcar(char v[], int pos[], int n) {
    int aux;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (v[pos[j]] > v[pos[j + 1]]) {
                aux = pos[j];
                pos[j] = pos[j + 1];
                pos[j + 1] = aux;
            }
        }
    }
}

void bubord(Ord v[], int pos[], int n) {
    int aux;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (v[pos[j]].x > v[pos[j + 1]].x) {
                aux = pos[j];
                pos[j] = pos[j + 1];
                pos[j + 1] = aux;
            }
        }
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

void verordord(Ord v[], int pos[], int n) {
    for (int i = 0; i < n; i++) {
        cout << v[pos[i]].x << " ";
    }
    cout << endl;
}
