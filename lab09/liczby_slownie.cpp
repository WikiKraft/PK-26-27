#include <iostream>
#include <iomanip>

using namespace std;

const char* dziesiatki(int x){
    
}

int main(){

     int l;
    cout<<"Liczba: ";
    cin>>l;

    int set=l/100;
    int dzie=(l/10)%10;
    int jed = l%10;

    if(dzie==1){

        setki(set);
        nastki(dzie,jed);
        return 0;
    }
    else {

        setki(set);
        dziesiatki(dzie);
        jednosci(jed);


    }
}