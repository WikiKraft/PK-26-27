#include <iostream>
#include <iomanip>
#include <string>
#include <cstring>
#include <cctype>

using namespace std;

int ile_malych(char* tekst,int n){
    int licznik=0;
    for(int i=0;i<n;i++){
        int kod=static_cast<int>(tekst[i]);

        if(kod>=97 && kod<=122){
            licznik++;
        }
    }

    return licznik;
}

int ile_wielkich(char* tekst,int n){
    int licznik=0;
    for(int i=0;i<n;i++){
        int kod=static_cast<int>(tekst[i]);

        if(kod>=65 && kod<=90){
            licznik++;
        }
    }

    return licznik;

}

int ile_spacji(char* tekst,int n){
    int licznik=0;
    for(int i=0;i<n;i++){
        int kod=static_cast<int>(tekst[i]);

        if(kod==32){
            licznik++;
        }
    }

    return licznik;

}

int ile_cyfr(char* tekst,int n){
    int licznik=0;
    for(int i=0;i<n;i++){
        int kod=static_cast<int>(tekst[i]);

        if(kod>=48 && kod<=57){
            licznik++;
        }
    }

    return licznik;
}

void zamiana(char* tekst){

    int dlugosc=strlen(tekst);

    for(int i=0;i<dlugosc-1;i++){
        unsigned char u1=(unsigned char)tekst[i];
        unsigned char u2=(unsigned char)tekst[i+1];
        
        if(u1==0xC4){
            if(u2==0x84){
                tekst[i+1]=0x85;
                i++;
            }
            else if(u2==0x86){
                tekst[i+1]=0x87;
                i++;
            }
            
        }
        else if(u1==0xC5){
            if(u2==0x81){
                tekst[i+1]=0x82;
                i++;
                
            }
            
        }
        else if(u1==0xC3){

            if(u2==0x93){
                tekst[i+1]=0xB3;
                i++;
            }
            
        }

    }

    for(int k=0;k<dlugosc;k++){
        cout<<tekst[k];
    }


    
}



int main(){
   
    char tekst[1000];

    cout<<"Tekst: ";
    cin.getline(tekst, 1000);
    int dlugosc=strlen(tekst);

    int ilem=ile_malych(tekst,dlugosc);
    cout<<"Liczba malych liter:"<<ilem<<endl;

    int ilew=ile_wielkich(tekst,dlugosc);
    cout<<"Liczba duzych liter:"<<ilew<<endl;

    int cyf=ile_cyfr(tekst,dlugosc);
    cout<<"Liczba cyfr:"<<cyf<<endl;

    int spac=ile_spacji(tekst,dlugosc);
    cout<<"Liczba spacji:"<<spac<<endl;

    zamiana(tekst);


}