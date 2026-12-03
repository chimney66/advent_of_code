#include <iostream>
using namespace std;

void uloha1() {
    int x, stvorce = 0, cislo = 1;
    cout << "Sirka vasej mapy: ";
    cin >> x;
    char** pole = new char*[x];
    for (int i = 0; i < x; i++) {
        pole[i] = new char[x];
    }
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < x; j++) {
            cin >> pole[i][j];
        }
    }
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < x; j++) {
            if (pole[i][j] == '#') {
                for (int k = 1; k < x - j; k++) {
                    if (pole[i][j + k] == '#') {
                        if (i + k < x) {
                            if (pole[i + k][j + k] == '#') {
                                if (pole[i + k][j] == '#') {
                                    stvorce++;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    cout << stvorce << endl;
    for (int i = 0; i < x; i++) {
        delete[] pole[i];
    }
    delete[] pole;
}
void uloha2() {
    int x, stvorce = 0, cislo = 1;
    cout << "Sirka vasej mapy: ";
    cin >> x;
    char** pole = new char*[x];
    for (int i = 0; i < x; i++) {
        pole[i] = new char[x];
    }
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < x; j++) {
            cin >> pole[i][j];
        }
    }
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < x; j++) {
            if (pole[i][j] == '#') {
                for (int k = 1; k < x - j; k++) {
                    if (pole[i][j + k] == '#') {
                        if (i + k < x) {
                            if (pole[i + k][j + k] == '#') {
                                if (pole[i + k][j] == '#') {
                                    stvorce++;
                                }
                            }
                        }
                    }
                }
                for (int l = 1; l < x - i; l++) {
                    for (int m = 1; m < x - j; m++) {
                        if (pole[i + l][j + m] == '#') {
                            if (i + l + m < x && j + m - l >= 0) {
                                if (pole[i + l + m][j + m - l] == '#') {
                                    if (j - l >= 0) {
                                        if (pole[i + m][j - l] == '#') {
                                            stvorce++;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    cout << stvorce << endl;
    for (int i = 0; i < x; i++) {
        delete[] pole[i];
    }
    delete[] pole;
}

int main() {
    uloha1();
    uloha2();
    return 0;
}