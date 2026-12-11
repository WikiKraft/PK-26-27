#include <iostream>
#include <iomanip>

using namespace std;



int** alokuj(int n,int m){
    int** tab = new int*[n];
    for (int i = 0; i < n; ++i) {
         tab[i] = new int[m];
    }


    return tab;
}

void wczytaj(int** tab,int n,int m,int* tablica){
    int l=0;
    for(int i=0;i<n;i++){
        for(int k=0;k<m;k++){
            tab[i][k]=*(tablica+l);
            l++;
        }
    }
}

void wypisz(int** tab,int n,int m){
    int licznik=1;
    for(int i=0;i<n;i++){
        for(int k=0;k<m;k++){
            cout<<setw(4)<<tab[i][k];
            
        }
        cout<<endl;
    }
}

void suma_wierszy(int** tab,int h,int w){
    int suma=0;
    for(int i=0;i<h;i++){
        for(int k=0;k<w;k++){
            suma=suma+tab[i][k];
            
        }
        
    }

    cout<<"suma: "<<suma;
}

void srednie_dla_wierszy(int** tab, int h,int w){
    double srednia;
    double suma;
    for(int i=0;i<h;i++){
        suma=0;
        srednia=0;
        for(int j=0;j<w;j++){
            suma=suma+tab[i][j];
        }
        srednia=suma/w;
        cout<<"Srednia w "<<i<<" wierszu: "<<srednia<<endl;
    }
}

void zamiana(int** tab,int h,int w){
    cout<<"Po:";
    for(int i=0;i<h;i++){
        for(int j=0;j<w;j++){
            cout<<setw(4)<<tab[h-1-i][j];
        }
        cout<<endl;
    }
}

void czy_ele_podzielny(int** tab,int h,int w){
    for(int i=0;i<h;i++){
        for(int k=0;k<w;k++){
            int czy=tab[i][k]%2;
            if(czy==0){
                cout<<"TAK"<<" ";
            }
            else{
                cout<<"NIE"<<" ";
            }
            
        }
    }
}

void obrot(int** tab,int h,int w){
    for(int i=h-1;i>=0;i--){
        for(int k=0;k<w;k++){
            cout<<setw(4)<<tab[i][k];
        }
        cout<<endl;
    }
}

int main(){
    int n,m;
    cout<<"N: ";
    cin>>n;
    cout<<"M: ";
    cin>>m;
    int tablica[]={2,7,3,9,5,2,6,8,5,3,3,2,15,98,34,2,5,6,4,22,45,56,4,43};

    int** M=alokuj(n,m);
    wczytaj(M,n,m,tablica);
    wypisz(M,n,m);
    suma_wierszy(M,n,m);
    srednie_dla_wierszy(M,n,m);
    czy_ele_podzielny(M,n,m);
    cout<<endl;
    zamiana(M,n,m);
    cout<<endl;
    
    int** g=alokuj(n,m);
    wczytaj(g,n,m,tablica);
    obrot(g,n,m);
 }