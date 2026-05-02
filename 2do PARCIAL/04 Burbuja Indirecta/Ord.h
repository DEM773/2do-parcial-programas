#ifndef ord_h
#define ord_h

#include <iostream>
using namespace std;

const int n = 5;

class Ord {
public:
    char x;
    Ord();
    ~Ord();
};

void leeent(int v[], int n);
void leecar(char v[], int n);
void leeord(Ord v[], int n);

void verent(int v[], int n);
void vercar(char v[], int n);
void verord(Ord v[], int n);
void verpos(int pos[], int n);

void inipos(int pos[], int n);

void bubent(int v[], int pos[], int n);
void bubcar(char v[], int pos[], int n);
void bubord(Ord v[], int pos[], int n);

void verordent(int v[], int pos[], int n);
void verordcar(char v[], int pos[], int n);
void verordord(Ord v[], int pos[], int n);

#endif
