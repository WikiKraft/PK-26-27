#include <iostream>
#include <iomanip>
#include <string>

using namespace std;


const char* mi(int miesiac){
    static const char* msc[13]={"","styczen","luty","marzec","kwiecien","maj","czerwiec",
        "lipiec","sierpien","wrzesien","pazdziernik","listopad", "grudzien" };
    
    if(miesiac<=0 || miesiac>=13){
        return "nieprawidlowy";
    }
    else{
        return msc[miesiac];
    }   
}

const char* ocena_slownie(int ocena){
    static const char* oc[6]={"","","dwojka","trojka","czworka","piatka"};

    if(ocena<2 || ocena>5){
        return "zabij sie";
    }
    else{
        return oc[ocena];
    }
}

const char* dzien(int niu){
    static const char* dz[8]={"","poniedzialek","wtorek","sroda","czwartek",
                               "piatek","sobota","niedziela"};
    return dz[niu];
}

int main(){
    string wynik;
    int miesiac;
    cout<<"Miesiac: ";
    cin>>miesiac;

    wynik=mi(miesiac);
    cout<<wynik<<endl;

    int ocena;
    cout<<"Wpisz ocene:";
    cin>>ocena;
    string grade=ocena_slownie(ocena);
    cout<<grade<<endl;

    int k,nr_dnia;
    cout<<"Podaj numer dnia:";
    cin>>nr_dnia;
    cout<<"Podaj przesuniecie:";
    cin>>k;

    int pp=nr_dnia+k;
    int niu=pp%7;
    string dzionek=dzien(niu);
    cout<<dzionek;

}