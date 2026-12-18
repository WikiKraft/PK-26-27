#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>

using namespace std;

struct Punkt {
        char nazwa;
        int x;
        int y;
        int z;
};

void wczytaj(Punkt &p){
    cin>>p.nazwa;
        cin>>p.x;
        cin>>p.y;
        cin>>p.z;

        //jesli mamy wskaznik zmienia sie opertaor i yuzyw3amy sytrzalki
}
void wypisz(const Punkt & p){
    cout<< p.nazwa << " = [" << p.x << ", " << p.y << ", " << p.z << "]\n";
}
float odleglosc(const Punkt *p1, const Punkt *p2){
    return sqrtf(powf(p1->x - p2->x,2) + powf(p1->y - p2->y, 2) + powf(p1->z - p2->z, 2));
}

int main(){
    
    int n;
    cout<<"N:";
    cin>>n;

    Punkt* tab =new Punkt[n];
    
    for(int i=0;i<n;i++){
        wczytaj(tab[i]);
    }

    cout<<"Punkty:\n ";
    for(int i=0;i<n;i++){
        wypisz(tab[i]);
    }
    cout<<"Odległości:\n";
    for (int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            cout<<tab[i].nazwa<<" - "<<tab[j].nazwa<<": "
            <<fixed<<setprecision(3)<<odleglosc(&tab[i],&tab[j])<<endl;
        }
    }
    delete[] tab;
    return 0;
}