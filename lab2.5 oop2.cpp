#include <iostream>
#include <string>
using namespace std;

class HabarlamaServisi {
public:
    void habarlamaJiberu(string habar) {
        cout << "Habarlama: " << habar << endl;
    }
};

class BronServisi {
public:
    void qonaqUiBrondau(HabarlamaServisi& habarlama) {
        cout << "Qonaq ui satty brondaldy" << endl;

        habarlama.habarlamaJiberu(
            "Bron satti ayaqtaldy!"
        );
    }
};

int main() {
    HabarlamaServisi habarlama;
    BronServisi bron;

    bron.qonaqUiBrondau(habarlama);

    return 0;
}
