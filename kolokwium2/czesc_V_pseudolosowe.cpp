#include <iostream>
#include <iomanip>

using namespace std;

enum class Warunek {
    PARZYSTA,
    NIEPARZYSTA,
    DODATNIA,
    UJEMNA
};

void losowe_wypisz(int* tab,int n, int zakres){
    int i=0;

    while(i<n){

        *(tab+i)=rand()%zakres;
        i++;
    }

    for(int k=0;k<n;k++){
        cout<<*(tab+k)<<" ";
    }
}

int suma(int* tab,int n){
    int suma=0;
    for(int i=0;i<n;i++){
        suma=suma+*(tab+i);

    }
    return suma;
}

float srednia(int* tab,int n){
    float sumka=suma(tab,n);
    float srednia=sumka/n;
    return srednia;
}

void parzyste(int* tab,int n){
    int liczba=0;
    
    for(int i=0; i<n;i++){
        if(*(tab+i)%2==0){
            liczba++;
        }
    }
    int* paz=new int[liczba];

    int licznik=0;
    
    for(int i=0;i<n;i++){

            if(*(tab+i)%2==0){

             *(paz+licznik)=*(tab+i);
             licznik++;
            }
        
        
    }

    cout<<"Liczba pazystych: "<<liczba<<endl;
    cout<<"Pazyste: ";
    for(int i=0;i<liczba;i++){
        cout<<setw(3)<<*(paz+i)<<" ";
    }

}

int l_sredniej(int* tab, int n,float sre){

    int ilosc=0;
    for(int i=0;i<n;i++){
        
        if(*(tab+i)>sre){
            ilosc++;
        }
    }
    return ilosc;
}

int main(){

    int ziarno,n,zakres;
    cout<<"Ziarno: ";
    cin>>ziarno;
    cout<<"N: ";
    cin>>n;
    cout<<"Zakres: ";
    cin>>zakres;
    cout<<endl;

    srand(ziarno);

    int* tab=new int[n];
    losowe_wypisz(tab,n,zakres);
    int sum=suma(tab,n);
    cout<<endl<<"Suma: "<<sum<<endl;

    float sre=srednia(tab,n);
    cout<<"Srednia: "<<sre<<endl;

    parzyste(tab,n);
    int liczba=l_sredniej(tab,n,sre);

    cout<<endl<<"Wieksze od sredniej:"<<liczba;
}