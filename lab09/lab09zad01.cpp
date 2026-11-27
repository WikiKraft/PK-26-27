#include <iostream>
#include <string>
using namespace std;

// ... dopisz dziesiątki, nastki, jednosci


// Funkcja zwraca nazwę setek
const char* setki(int liczba) {
    static const char* setki[] = { "", "sto", "dwieście", "trzysta", "czterysta", "pięćset",
                                   "sześćset", "siedemset", "osiemset", "dziewięćset" }; //zmienna globalna typu static chociaz istnieje w funkjvci
    return setki[liczba / 100]; // Indeks tablicy to wynik liczba / 100 //element pod indeksem pierwszym tablicy setki czyli sto
}

const char* dziesiatki(int liczba){
    static const char* dziesiatki[] = {"", "dziesiec", "dwadziescia", "trzydziesci", "czterdzieci", "piecdziesiat", "szescdziesiat", "siedemdziesiat", "osiemdziesiat", "dziewiecdziesiat"};
    return dziesiatki[(liczba/10)%10];
}

const char* jednosci(int liczba){
    static const char* jednosci[] = { "", "jeden", "dwa", "trzy", "cztery", "pięć",
                                   "sześć", "siedem", "osiem", "dziewięc" }; //zmienna globalna typu static chociaz istnieje w funkjvci
    return jednosci[liczba%10];

}

const char* nastki(int liczba){
     static const char* nastki[] = { "dziesiec", "jedenascie", "dwanascie", "trzynascie", "czternascie", "piętnascie",
                                   "szesnascie", "siedemnascie", "osiemnascie", "dziewiętnascie" }; //zmienna globalna typu static chociaz istnieje w funkjvci
    return nastki[liczba%10];
}

int main() {
    int liczba, s,j,d;
    string wynik;

    cout << "Podaj liczbe: ";
    cin >> liczba;

    
    s = liczba / 100;                       // Setki 
    j = liczba%10;
    d = (liczba/10)%10;


    if (s > 0) {
        wynik += setki(liczba);             // Wywołanie funkcji setki
        wynik += " "; //sto spacja(dodajesz kolejne elementy nazwy)
    }

    if((d>0)&&(d!=1)){
        wynik += dziesiatki(liczba);
        wynik += " ";

        if(j>0){
            wynik += jednosci(liczba);
            wynik+=" ";
        }
    }

    else if(d==1){
        wynik += nastki(liczba);
    }

    else if(d==0){
        wynik+=jednosci(liczba);
    }

    cout << wynik << endl;
    return 0;
}