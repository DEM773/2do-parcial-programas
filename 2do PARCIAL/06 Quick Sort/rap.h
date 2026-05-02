#ifndef rap_h
#define rap_h

#include <iostream>
using namespace std;

const int n = 5;

class Rap {
public:
    char x;
    Rap();
    ~Rap();
};

void leeent(int v[], int n);
void leecar(char v[], int n);
void leerap(Rap v[], int n);

void verent(int v[], int n);
void vercar(char v[], int n);
void verrap(Rap v[], int n);
void verpos(int pos[], int n);

void inipos(int pos[], int n);

int partent(int v[], int pos[], int ini, int fin);
void qsortent(int v[], int pos[], int ini, int fin);

int partcar(char v[], int pos[], int ini, int fin);
void qsortcar(char v[], int pos[], int ini, int fin);

int partrap(Rap v[], int pos[], int ini, int fin);
void qsortrap(Rap v[], int pos[], int ini, int fin);

void verordent(int v[], int pos[], int n);
void verordcar(char v[], int pos[], int n);
void verordrap(Rap v[], int pos[], int n);

#endif
