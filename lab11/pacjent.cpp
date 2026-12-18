#include <iostream>
#include <iomanip>
#include <cmath>



using namespace std;

const char * IMIONA[10] = {"Ola", "Ala", "Janek", "Kasia", "Basia", "Zenek", "Wojtek", "Wiktor", "Mateusz", "Liwia"};

struct Pacjent {
    string imie;
    int waga, wzrost;
    float temperatura;
    int cisnienie[2];
    int tetno;
};

void zrob_pacjenta(Pacjent & p)
{
    p.imie = IMIONA[rand() % 10];
    p.waga = rand() % 71 + 50;
    p.wzrost = rand() % 50 + 150;
    p.temperatura = rand() % 40 / 10.f + 36.6f;
    p.cisnienie[1] = rand() % 40 + 80;
    p.cisnienie[0] = p.cisnienie[1] + rand() % 30 + 50;
    p.tetno = rand() % 40 + 60;
}

void narysuj_sale(Pacjent ** sala, int W, int K)
{
    for (int w = 0; w < W; ++w) {
        for (int k = 0; k < K; ++k) {
            cout << "###" << setfill('#') << left << setw(13) << (' ' + sala[w][k].imie + ' ') << "###";
            if (k < K-1)
                cout << "   ";
        }
        cout << setfill(' ');
        cout << endl;
        for (int k = 0; k < K; ++k) {
            cout << "| \u2696 " << setw(3) << sala[w][k].waga << "kg \u2195 " << setw(3) << sala[w][k].wzrost << "cm |";
            if (k < K-1) cout << "   ";
        }
        cout << endl;
        for (int k = 0; k < K; ++k) {
            cout << "| \u2191 " << setw(3) << sala[w][k].cisnienie[0]<< " \u2193 " << setw(3) << sala[w][k].cisnienie[1] << "mmHg |";
            if (k < K-1) cout << "   ";
        }
        cout << endl;
        for (int k = 0; k < K; ++k) {
            cout << "| \u2665 " << setw(3) << sala[w][k].tetno << "bpm " << sala[w][k].temperatura << "°C |";
            if (k < K-1) cout << "   ";
        }
        cout << endl;
        for (int k = 0; k < K; ++k) {
            cout << string(19, '#');
            if (k < K-1) cout << "   ";
        }
        cout << endl;
        cout << endl;

    }
}
void kto_ma_goraczke(Pacjent ** sala, int W, int K)
{
    int licznik = 0;
    cout << "Pacjenci z gorączką:\n";
    for (int w = 0; w < W; ++w) {
        for (int k = 0; k < K; ++k) {
            Pacjent & p = sala[w][k];
            if (p.temperatura > 38.0f) {
                cout << p.imie << " ma " << p.temperatura << "°C\n";
                licznik++;
            }
        }
    }
    if (licznik == 0) {
        cout << "Brak pacjentów :)\n";
    }
}

int main(int argc, char *argv[])
{
    srand(time(nullptr));
    cout << fixed << setprecision(1);

    int W = 4, K = 3;
    Pacjent ** sala = new Pacjent *[W];
    for (int w = 0; w < W; ++w) {
        sala[w] = new Pacjent[K];
        for (int k = 0; k < K; ++k) {
            zrob_pacjenta(sala[w][k]);
        }
    }
    narysuj_sale(sala, W, K);
    kto_ma_goraczke(sala, W, K);


    return 0;
}
