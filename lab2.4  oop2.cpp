#include <iostream>
#include <string>
using namespace std;

class Kolik {
public:
    string markasy;
    int jyldamdygy;

    Kolik(string m, int j) {
        markasy = m;
        jyldamdygy = j;
    }

    void aqparatKorsetu() {
        cout << "Markasy: " << markasy << endl;
        cout << "Jyldamdygy: " << jyldamdygy
             << " km/sag" << endl;
    }
};

class ZhenilKolik : public Kolik {
public:
    int esikSany;

    ZhenilKolik(string m, int j, int e)
        : Kolik(m, j) {
        esikSany = e;
    }

    void korsetu() {
        aqparatKorsetu();
        cout << "Esik sany: " << esikSany << endl;
    }
};

class Avtobus : public Kolik {
public:
    int orynSany;

    Avtobus(string m, int j, int o)
        : Kolik(m, j) {
        orynSany = o;
    }

    void korsetu() {
        aqparatKorsetu();
        cout << "Oryn sany: " << orynSany << endl;
    }
};

class JukKoligi : public Kolik {
public:
    int jukKoterimdiligi;

    JukKoligi(string m, int j, int k)
        : Kolik(m, j) {
        jukKoterimdiligi = k;
    }

    void korsetu() {
        aqparatKorsetu();
        cout << "Juk koterimdiligi: "
             << jukKoterimdiligi << " tonna" << endl;
    }
};

int main() {
    ZhenilKolik k1("Toyota", 180, 4);
    Avtobus k2("Mercedes", 100, 40);
    JukKoligi k3("Volvo", 120, 20);

    k1.korsetu();
    k2.korsetu();
    k3.korsetu();

    return 0;
}
