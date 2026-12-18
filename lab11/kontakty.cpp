#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

const int il_osob=10;

struct Osoba{
    string im;
    string na;
    int age;
    float waga;
    string du;
//data urodzenia-2 sposoby 1) struktura 2) string.
//istnieje funkcja wycinajaca znaki z string (substring- 1 indeks 0 a musimny wyciac 4 znaki)
};

//ter funkcjonalnosci-funkcje!!

void dodaj(Osoba* tab[]){
    //int i=1;
    int indx = -1;

    for (int i = 0; i < il_osob; i++) {
        if (tab[i] == nullptr) {
            indx = i;
            break;
        }
    }
    if (indx != -1) {
      Osoba* nowa_osoba= new Osoba;
      tab[indx] = nowa_osoba;
        cout<<"Imię: ";
        cin>>nowa_osoba->im;
        cout<<"Nazwisko: ";
        cin>>nowa_osoba->na;
        cout<<"Waga: ";
        cin>>nowa_osoba->waga;
        cout<<"Data ur.: ";
        cin>>nowa_osoba->du;

    string rok_str = nowa_osoba->du.substr(0, 4); 
    int rok_urodzenia = stoi(rok_str);
        nowa_osoba->age = 2026 - rok_urodzenia; 

        
    }
    else {
        cout << "Brak wolnego miesjca";
    
    }
       
    //przejdz przez cala tablice w pierwszym miejscu gdzie znajdziesz nullprt i tam tworyzsz nowy obiekyt
    //Osoba* nowa_OSOBA= new Osoba;
    //do nowego obiektu wczytaj dane
    //np. cin>> nowa_osoba->imie;
}

void usun(Osoba* tab[],int index){
    
    if (tab[index] == nullptr) {
            cout<<"Brak osoby pod wskazanym indeksem";
        }
    else if(index<0 || index>10){
        cout<<"Nie ma takiego indexu";
    }
    else{
        delete tab[index];
        tab[index]=nullptr;
    }
    //czy rozne od nu;llptr
    //usuwam [poptrzez] delete tab
    //ponownie wpisac nullprt
}

void wypisz(Osoba* tab[]){
   
     for (int i = 0; i < il_osob; i++) {
        if (tab[i] == nullptr) {
            cout<<"["<<i<<"]"<<" Wolne"<<endl;
        }
        else{
            cout<<"["<<i<<"]"<<
            tab[i]->im<<" "<<
            tab[i]->na<<", "<<
            tab[i]->waga<<" kg, "<<
            tab[i]->age<<" lat,"<<
            tab[i]->du<<endl;
        }
    }
    
}

int main(){
    int wybor;
    Osoba* tab[il_osob];
    //potrzebujemy tablicy wskaznikow ktora rozpoznaje czy miejsce wolne czy nie zanim dodajemy czy cos
    for (int i = 0; i < il_osob; i++) {
        (tab[i] = nullptr);
        
    }
    do{
    cout<<"1. Dodaj"<<endl<<"2. Usuń"<<endl<<"3. Wypisz"<<endl<<"0. Zakończ"<<endl<<"Wybór:";
    cin>> wybor;
    switch (wybor) {
        case 1:

            dodaj(tab);
            break;
        case 3:
            wypisz(tab);
            break;
        case 2:
        int index;
        cout<<"Indeks: ";
        cin>>index;
            usun(tab,index);
            break;
        default:
            cout << "Nieprawidlowy wybor" << endl;

        case 0:
        break;
    }
}
while(wybor!=0);
} 
