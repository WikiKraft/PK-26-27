#ifndef OSOBA_H
#define OSOBA_H

#include "data.h"
#include <iostream>
using namespace std;

struct Osoba {
    string imie;
    string nazwisko;
    Data uro;
    Data smierc;
};

void wypisz(const Osoba *osoba);
void wypelnij(Osoba *osoba);

#endif 
