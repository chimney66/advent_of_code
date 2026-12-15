#include <iostream>
#include <vector>
#include <string>
using namespace std;

void task1() {
    string seed, s = "";
    int length, clone = 1;
    long long start;
    cin >> seed >> start >> length;
    for (int i = 0; seed.length() <= start + length; i++) {
        s = seed.substr(i, clone);
        for (int j = s.length() - 1; j >= 0; j--) {
            seed += s[j];
        }
        s = "";
        clone++;
    }
    cout << seed.substr(start - 1, length) << endl;
}

int main() {
    task1();
}