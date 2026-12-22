#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Tauar {
public:
    string atauy;
    double bagasy;

    Tauar(string a, double b) {
        atauy = a;
        bagasy = b;
    }
};

class TapsyrysPozitsiyasy {
public:
    Tauar tauar;
    int sany;

    TapsyrysPozitsiyasy(Tauar t, int s)
        : tauar(t), sany(s) {}

    double jalpyBagasy() {
        return tauar.bagasy * sany;
    }
};

class Tapsyrys {
public:
    vector<TapsyrysPozitsiyasy> pozitsiyalar;

    void tauarKoshu(Tauar t, int s) {
        pozitsiyalar.emplace_back(t, s);
    }

    double esepteu() {
        double jalpy = 0;
        for (auto &p : pozitsiyalar)
            jalpy += p.jalpyBagasy();
        return jalpy;
    }

    void korsetu() {
        for (auto &p : pozitsiyalar) {
            cout << p.tauar.atauy << " x "
                 << p.sany << " = "
                 << p.jalpyBagasy() << endl;
        }

        cout << "Jalpy bagasy: " << esepteu() << endl;
    }
};

int main() {
    Tapsyrys tapsyrys;

    Tauar t1("Noutbuk", 300000);
    Tauar t2("Tyshqan", 5000);

    tapsyrys.tauarKoshu(t1, 1);
    tapsyrys.tauarKoshu(t2, 2);

    tapsyrys.korsetu();

    return 0;
}
