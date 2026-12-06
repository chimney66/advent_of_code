#include <iostream>
using namespace std;

void uloha1(string program) {
    string zastavky = "roygbv";
    int vzdialenost = 0, pozicia = 0, zostatok = 0;
    for (int i = 0; i < program.length(); i++) {
        while (true) {
            if (program[i] == zastavky[pozicia]) {
                if (pozicia <= zostatok) {
                    vzdialenost += (pozicia + 6) - zostatok;
                } else {
                    vzdialenost += pozicia - zostatok;
                }
                zostatok = pozicia;
                if (pozicia != 5) { pozicia++;
                } else pozicia = 0;
                break;
            }
            if (pozicia == 5) {
                pozicia = 0;
            } else {
                pozicia++;
            }
        }
    }
    cout << vzdialenost << endl;
}
string zoradenie(const string& program, const string& zastavky) {
    string opravene;
    for (int i = 0; i < program.length(); i++) {
        if (program[i] == zastavky[0]) opravene += zastavky[0];
    }
    for (int i = 0; i < program.length(); i++) {
        if (program[i] == zastavky[5]) opravene += zastavky[5];
    }
    for (int i = 0; i < program.length(); i++) {
        if (program[i] == zastavky[4]) opravene += zastavky[4];
    }
    for (int i = 0; i < program.length(); i++) {
        if (program[i] == zastavky[3]) opravene += zastavky[3];
    }
    for (int i = 0; i < program.length(); i++) {
        if (program[i] == zastavky[2]) opravene += zastavky[2];
    }
    for (int i = 0; i < program.length(); i++) {
        if (program[i] == zastavky[1]) opravene += zastavky[1];
    }
    return opravene;
}
void uloha2() {
    string program, opravene = "", zastavky = "roygbv";
    getline(cin,program);
    opravene = zoradenie(program, "roygbv");
    uloha1(opravene);
}

int main() {
    string program;
    getline(cin, program);
    uloha1(program);
    uloha2();
    return 0;
}