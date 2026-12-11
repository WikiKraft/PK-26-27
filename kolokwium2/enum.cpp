#include <iostream>
#include <iomanip>

using namespace std;


enum class Warunek {
    TROJKATNE,
    NIEPARZYSTA,
    DODATNIA,
    UJEMNA
};

bool czy_trojkatna(int x){

    int licznik=0;
    int now=0;

    for(int i=1;i<x;i++){
        now=now+licznik;
        if(now==x){
            return true;
        }
        licznik++;
    }

  


}



void wypisz_warunkowo(int* tab, int n, Warunek w){

    for(int i=0; i<n; i++){

        int aktualne=*(tab+i);
        bool spelnia = false;
        switch (w){
            case Warunek::TROJKATNE:
                spelnia=czy_trojkatna(aktualne);
            break;



        }

        if(spelnia==true){
            cout<<tab[i]<<" ";
        }
}
}


int main(){

    int n;
    cout<<"ile:";
    cin>>n;
    cout<<"Liczby: ";

    int* tab=new int[n];

    for(int i=0; i<n; i++){
        cin>>tab[i];
    }

    cout<<"Liczby TROJKATNE ";
    wypisz_warunkowo(tab, n, Warunek::TROJKATNE);
    cout<<endl;



}