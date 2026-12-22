#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Qyzmetker {
public:
    string aty;

    Qyzmetker(string a) {
        aty = a;
    }
};

class Bolim {
public:
    string atauy;
    vector<Qyzmetker*> qyzmetkerler;

    Bolim(string a) {
        atauy = a;
    }

    void qyzmetkerKoshu(Qyzmetker* q) {
        qyzmetkerler.push_back(q);
    }

    void qyzmetkerShygaru(Qyzmetker* q) {
        for (auto it = qyzmetkerler.begin();
             it != qyzmetkerler.end(); it++) {
            if (*it == q) {
                qyzmetkerler.erase(it);
                break;
            }
        }
    }

    void korsetu() {
        cout << atauy << " boliminin qyzmetkerleri:\n";
        for (auto q : qyzmetkerler)
            cout << q->aty << endl;
    }
};

int main() {
    Qyzmetker q1("Amina");
    Qyzmetker q2("Ali");

    Bolim b1("IT");
    Bolim b2("HR");

    b1.qyzmetkerKoshu(&q1);
    b1.qyzmetkerKoshu(&q2);

    b1.qyzmetkerShygaru(&q2);
    b2.qyzmetkerKoshu(&q2);

    b1.korsetu();
    b2.korsetu();

    return 0;
}
