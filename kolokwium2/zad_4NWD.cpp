#include <iostream>
#include <iomanip>

using namespace std;

int nwd(int a, int b){
    int nwd=0;
    for(int i=1; i<b; i++){
        if(a%i==0 && b%i==0){
            nwd=i;
        }
    }
    return nwd;
}

int nwd_rek(int a,int b){
    int nwd;
    if(b==0){
        return a;
    }
    return nwd=nwd_rek(b,a%b);
}

int main(){
    int a,b;
    cout<<"A: ";
    cin>>a;
    cout<<"B: ";
    cin>>b;
    int n=nwd(a,b);
    cout<<"NWD: "<<n;
    int n2=nwd_rek(a,b);
    cout<<"NWD:"<<n2;
}