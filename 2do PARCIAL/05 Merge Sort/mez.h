#ifndef mez_h
#define mez_h

#include <iostream>
using namespace std;

const int n = 5;

class Mez {
public:
    char x;
    Mez();
    ~Mez();
};

void leeent(int v[], int n);
void leecar(char v[], int n);
void leemez(Mez v[], int n);

void verent(int v[], int n);
void vercar(char v[], int n);
void vermez(Mez v[], int n);
void verpos(int pos[], int n);

void inipos(int pos[], int n);

void mergeent(int v[], int pos[], int ini, int m, int fin);
void msortent(int v[], int pos[], int ini, int fin);

void mergecar(char v[], int pos[], int ini, int m, int fin);
void msortcar(char v[], int pos[], int ini, int fin);

void mergemez(Mez v[], int pos[], int ini, int m, int fin);
void msortmez(Mez v[], int pos[], int ini, int fin);

void verordent(int v[], int pos[], int n);
void verordcar(char v[], int pos[], int n);
void verordmez(Mez v[], int pos[], int n);

#endif
