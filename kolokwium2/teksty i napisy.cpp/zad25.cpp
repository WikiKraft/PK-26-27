#include <iostream>
#include <iomanip>
#include <string>
#include <cstring>
#include <cctype>

using namespace std;

int liczba_liter(char* tekst,int n){
    int licznik=0;
    int i=0;
    while(*(tekst+i)!='\0'){
        if(*(tekst+i)!=' '){
            licznik++;
        }
        i++;
    }

    return licznik;
}

int liczba_slow(char* tekst,int n){
    int licznik=1;
    int i=0;

    while(*(tekst+i)!='\0'){

        if(*(tekst+i)==' '){
            
            licznik++;
        }
        i++;
    }

    return licznik;
}

void odwroc(char* tab,int n){
    char nowy[n];
    
    //szukanie tab gdzie bedzie 0 i zapisywane indeksu?
    int l=0;
    int start=0;
    for(int i=0;i<=n;i++){
         if(i==n || tab[i]==' '){

            for(int j=i-1;j>=start;j--){

                nowy[l++]=tab[j];
            }

                if(i<n){
                    nowy[l++]=' ';
                    start=i+1;
                }
        }

    }
    int k=0;
    while(k<l){
        cout<<nowy[k];
        k++;
    }

}

int main(){
    const int MAX_SIZE=1000;
    char tekst[MAX_SIZE];
    string t;

    cout<<"Tekst: ";
    cin.getline(tekst, MAX_SIZE);

    int ile=liczba_liter(tekst, MAX_SIZE);
    cout<<"liczba liter:"<<ile<<endl;

    int ile_slow=liczba_slow(tekst, MAX_SIZE);
    cout<<"liczba slow:"<<ile_slow;
    cout<<endl;

    odwroc(tekst, strlen(tekst));
    
}