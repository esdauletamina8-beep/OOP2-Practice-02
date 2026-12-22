#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Pan;

class Student {
public:
    string aty;
    vector<Pan*> pandar;

    Student(string a) {
        aty = a;
    }

    void panKoshu(Pan* p) {
        pandar.push_back(p);
    }

    void pandardyKorsetu();
};

class Pan {
public:
    string atauy;
    vector<Student*> studentter;

    Pan(string a) {
        atauy = a;
    }

    void studentKoshu(Student* s) {
        studentter.push_back(s);
        s->panKoshu(this);
    }

    void studentterdiKorsetu() {
        cout << atauy << " panin oqityn studentter:\n";
        for (auto s : studentter)
            cout << s->aty << endl;
    }
};

void Student::pandardyKorsetu() {
    cout << aty << " oqityn pandar:\n";
    for (auto p : pandar)
        cout << p->atauy << endl;
}

int main() {
    Student s1("Amina");
    Student s2("Ali");

    Pan p1("Bagdarlamalau");
    Pan p2("Matematika");

    p1.studentKoshu(&s1);
    p1.studentKoshu(&s2);
    p2.studentKoshu(&s1);

    s1.pandardyKorsetu();
    p1.studentterdiKorsetu();

    return 0;
}
