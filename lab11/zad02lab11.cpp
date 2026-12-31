// ConsoleApplication68.cpp : Ten plik zawiera funkcję „main”. W nim rozpoczyna się i kończy wykonywanie programu.
//

#include <iostream>

using namespace std;

const int IL_OSOB = 10;
const int ROK = 2023;

struct Osoba
{
    string imie, nazwisko;
    int wiek, waga;
    string data_ur;             // 1926-03-06

};

void dodaj (Osoba* tab[]);           // tworzy nową osobę w pierwszym wolnym miejscu tablicy,
void usun (Osoba* tab[]);           // usuwa wybraną osobę z tablicy pod zadanym indeskem,
void wypisz (Osoba* tab[]);         // wypisuje zawartość bazy osób.


void dodaj(Osoba* tab[]) {
    
    int helper = -1;
    for (int i = 0; i < IL_OSOB; i++) {
        if (tab[i] == nullptr) {
            helper = i;
            break;
        }
    }
    if (helper != -1) {
        Osoba* os = new Osoba;          // wczytaj dane kontaktu poprzez operator ->
        tab[helper] = os;
    }
}

void usun(Osoba* tab[]) {

    int indx;
    // wczytaj indx od użytkownika, spod jakiego indx chce usunąć kontakt
    // sprawdź poprawność indx (czy nie jest poza zakresem), jeśli jest ok, to:

    if (tab[indx] != nullptr) {
        delete tab[indx];
        tab[indx] = nullptr;
    }
}

void wypisz(Osoba* tab[]) {

    for (int i = 0; i < IL_OSOB; i++) {         // https://www.geeksforgeeks.org/cpp/substring-in-cpp/
        tab[i]->data_ur;                        // https://cplusplus.com/reference/string/stoi/

    }
}


int main()
{
    // tablica 10 wskaźników do struktury Osoba
    Osoba* tab[IL_OSOB];

    for (int i = 0; i < IL_OSOB; i++) {
        tab[i] = nullptr;
    }

    return 0;
}
