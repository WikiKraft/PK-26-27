// ConsoleApplication68.cpp : Ten plik zawiera funkcję „main”. W nim rozpoczyna się i kończy wykonywanie programu.
//

#include <iostream>
#include <cmath>

using namespace std;

struct Punkt
{
    int x, y, z;
    char nazwa;
};

void wczytaj(Punkt& p);                 // która wczytuje współrzędne punktu
void wypisz(const Punkt& p);            //  która wypisuje współrzędne punktu
float odleglosc(const Punkt* p1, const Punkt* p2); //   która oblicza odległość pomiędzy punktami p1 i p2.

void wczytaj(Punkt& p) {

    cin >> p.nazwa >> p.x >> p.y >> p.z;
}

float odleglosc(const Punkt* p1, const Punkt* p2) {

    int x = p1->x - p2->x;
    int y = p1->y - p2->y;
    int z = p1->z - p2->z;

    return sqrt(pow(x, 2) + pow(y, 2) + pow(z, 2));
}


int main()
{
    int N;

    cout << "Podaj il. pkt: ";
    cin >> N;

    Punkt* tab = new Punkt[N];

    for (int i = 0; i < N; i++) {
        wczytaj(tab[i]);
    }

    odleglosc(&tab[0], &tab[1]);            // to ma być w for na iteratorach i  / j


    return 0;
}

