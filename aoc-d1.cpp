#include <iostream>
#include <vector>
using namespace std;

void uloha1() {
    int x, max = 0, max_vysledok = 1, min = 100, min_vysledok = 1;
    int cisla[2021];
    vector<int> vyskyty;
    bool p;
    for (int i = 0; i < 2021; i++) {
        cin >> cisla[i];
    }
    vyskyty.push_back(cisla[0]);
    for (int i = 0; i < 2021; i++) {
        for (int j = 0; j < size(vyskyty); j++) {
            p = true;
            if (cisla[i] == vyskyty[j]) {
                p = false;
                break;
            }
        }
        if (p) {
            vyskyty.push_back(cisla[i]);
        }
    }
    int* pocet = new int[size(vyskyty)];
    for (int i = 0; i < size(vyskyty); i++) {
        pocet[i] = 0;
    }
    for (int i = 0; i < 2021; i++) {
        for (int j = 0; j < size(vyskyty); j++) {
            if (cisla[i] == vyskyty[j]) {
                pocet[j]++;
                break;
            }
        }
    }
    for (int i = 0; i < size(vyskyty); i++) {
        if (pocet[i] > max) {
            max = pocet[i];
        }
    }
    for (int i = 0; i < size(vyskyty); i++) {
        if (pocet[i] == max) {
            max_vysledok *= vyskyty[i];
        }
    }
    max--;
    for (int i = 0; i < size(vyskyty); i++) {
        if (pocet[i] == max) {
            max_vysledok *= vyskyty[i];
        }
    }
    cout << max_vysledok << endl;
    delete[] pocet;
}
void uloha2() {
    int x, max = 0, max_vysledok = 1, min = 100, min_vysledok = 1;
    int cisla[2021];
    vector<int> vyskyty;
    bool p;
    for (int i = 0; i < 2021; i++) {
        cin >> cisla[i];
    }
    vyskyty.push_back(cisla[0]);
    for (int i = 0; i < 2021; i++) {
        for (int j = 0; j < size(vyskyty); j++) {
            p = true;
            if (cisla[i] == vyskyty[j]) {
                p = false;
                break;
            }
        }
        if (p) {
            vyskyty.push_back(cisla[i]);
        }
    }
    int* pocet = new int[size(vyskyty)];
    for (int i = 0; i < size(vyskyty); i++) {
        pocet[i] = 0;
    }
    for (int i = 0; i < 2021; i++) {
        for (int j = 0; j < size(vyskyty); j++) {
            if (cisla[i] == vyskyty[j]) {
                pocet[j]++;
                break;
            }
        }
    }
    for (int i = 0; i < size(vyskyty); i++) {
        if (pocet[i] < min) {
            min = pocet[i];
        }
    }
    for (int i = 0; i < size(vyskyty); i++) {
        if (pocet[i] == min) {
            min_vysledok *= vyskyty[i];
        }
    }
    min++;
    for (int i = 0; i < size(vyskyty); i++) {
        if (pocet[i] == min) {
            min_vysledok *= vyskyty[i];
        }
    }
    cout << min_vysledok << endl;
    delete[] pocet;
}

int main() {
    uloha1();
    uloha2();
    return 0;
}
