#include "osoba.h"
#include <iostream>
#include <iomanip>
using namespace std;

void wypisz(const Osoba *osoba)
{
    cout<<endl;
    cout<<osoba->imie;
    cout<<" ";
    cout<<osoba->nazwisko;
    cout<<" - *"<< setfill('0') << setw(4) <<osoba->uro.rok<<"."<<
     setfill('0') << setw(2) <<osoba->uro.miesiac<<"."<<
     setfill('0') << setw(2) <<osoba->uro.dzien;

    cout<<" +"<< setfill('0') << setw(4) <<osoba->smierc.rok<<"."<<
     setfill('0') << setw(2)<< osoba->smierc.miesiac<<"."<<
     setfill('0') << setw(2)<< osoba->smierc.dzien;
}

void wypelnij(Osoba *osoba)
{
    char kropka;
    cout<<"Imie:";
    cin>>osoba->imie;
    
    cout<<"Nazwisko:";
    cin>>osoba->nazwisko;
    
    cout<<"Data urodzenia:";
    cin >> osoba->uro.rok >> kropka >> osoba->uro.miesiac >>kropka
    >>osoba->uro.dzien;

    cout<<"Data smierci:";
    cin>> osoba->smierc.rok>> kropka>>osoba->smierc.miesiac>>
    kropka>>osoba->smierc.dzien;
}