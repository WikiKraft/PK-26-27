#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int** alokuj(int m){
    int** tab = new int*[m];
    for (int i = 0; i < m; ++i) {
         tab[i] = new int[m];
    }


    return tab;
}

void wpisz(int** tab,int m){
    int licznik=1;
    for(int i=0;i<m;i++){
        for(int l=0;l<m;l++){
            tab[i][l]=licznik;
            licznik++;
        }
    }
}

void wyswietl(int** tab,int m){
    for(int i=0;i<m;i++){
        for(int l=0;l<m;l++){
           cout<<setw(4)<<tab[i][l]<<" ";
        }
        cout<<endl;
    }
}

int suma_przekatnej(int** tab,int m){
    int suma=0;
    for(int i=0;i<m;i++){
        suma=suma+tab[i][i];
    }

    return suma;
}

int suma_drugiej(int** tab,int m){
    int suma=0;
    for(int i=0;i<m;i++){
        suma=suma+tab[m-1-i][i];
    }

    return suma;
}



int main(){
    int m;
    cout<<"M";
    cin>>m;
    int** tablica=alokuj(m);
    wpisz(tablica,m);
    wyswietl(tablica,m);
    int sum=suma_przekatnej(tablica,m);
    cout<<endl<<sum;

    int sum2=suma_drugiej(tablica,m);
    cout<<endl<<sum2;


}