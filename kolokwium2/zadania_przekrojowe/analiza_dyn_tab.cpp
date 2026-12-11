#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int minimum(int* tab,int n){
    int min=*tab;
    for(int i=0;i<n;i++){
        int cur=*(tab+i);
        if(cur<min){
            min=*(tab+i);
        }
    }

    return min;
}

int maksimum(int* tab,int n){
    int max=*tab;
    for(int i=0;i<n;i++){
        int current=*(tab+i);
        if(current>max){
            max=*(tab+i);
        }
    }

    return max;
}

int suma(int* tab,int n){
    int sum=0;
    for(int i=0;i<n;i++){
        sum=sum+*(tab+i);
    }
    return sum;
}

int ile_pierwszych(int* tab, int n){
    int ile=0;
    for(int i=0;i<n;i++){

        int current=*(tab+i);

        if(current==2){
            ile++;
        }
        else if(current>2){

        for(int d=2;d<*(tab+i);d++){
            int wyniczek=*(tab+i)%d;
            if(wyniczek==0){
                break;
            }
            else if(d==*(tab+i)-1){
                ile++;
            }
        }
        }
    }

    return ile;
}

int maks_rek(int* tab,int n){
    int maks,maks2;
    if(n==1){
        return *tab;
    }
    maks=*tab;
    maks2=*(tab+(n-1));

    if(maks<maks2){

        return maks_rek(tab+1,n-1);
    }
    else{
        return maks_rek(tab,n-1);
    }
}

int suma_rek(int* tab,int n){
    if(n==1){
        return *(tab);
         
    }
    
    return *(tab)+suma_rek(tab+1,n-1);

    
}

void wypisz_od_konca(int* tab,int n){

    if(n==0){
        return;
    }

    wypisz_od_konca(tab+1,n-1);
    cout<<*tab<<" ";
    
}

int maks_lokalne(int* tab,int n){
    if (n<3){
        return 0;
    }
    int ile;
   
    if (n>=3){
    int current=*(tab+1);
    int prawo=*(tab);
    int lewo=*(tab+2);
        int czy=0;
    if(current>prawo && current>lewo){
        czy=1;
    }
        return ile=czy+maks_lokalne(tab+1,n-1);
    }
}



int main(){
    int n;
    cout<<"N:";
    cin>>n;

    int* tab= new int[n];

    for(int i=0;i<n;i++){
        cin>>tab[i];
    }
    int mini=minimum(tab,n);
    cout<<"Minimum:"<<mini<<endl;

    int maxi=maksimum(tab,n);
    cout<<"Maksimum:"<<maxi<<endl;

    int sumi=suma(tab,n);
    cout<<"Suma:"<<sumi<<endl;

    int pierwsze=ile_pierwszych(tab,n);
    cout<<"Liczba pierwszych:"<<pierwsze<<endl;

    int maxim=maks_rek(tab,n);
    cout<<"Max:"<<maxim<<endl;

    int sum_rek=suma_rek(tab,n);
    cout<<"Suma rekurencynie:"<<sum_rek<<endl;

    wypisz_od_konca(tab,n);
    int max_lok=maks_lokalne(tab,n);
    cout<<"Ilosc maksimum lokalnych:"<<max_lok<<endl;


}