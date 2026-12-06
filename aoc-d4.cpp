#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

bool isBarcodeValid(const string& barcode, const string& instruction) {
    int barcodeIndex = 0;

    for (int i = 0; i < size(barcode); i++) {
        char barcodeChar = barcode[i];
        char instructionChar = instruction[barcodeIndex];
        if (barcodeChar != '?' && barcodeChar != instructionChar) {
            return false;
        }
        barcodeIndex++;
        if (barcodeIndex == instruction.length()) {
            barcodeIndex = 0;
        }
    }
    return true;
}
int findMinimumInstruction(const string& barcode) {
    int countOfInstructions = 0;
    vector<char> definedChars;
    for (char c : barcode) {
        if (c != '?') {
            if (count(definedChars.begin(), definedChars.end(), c) == 0) definedChars.push_back(c);
        }
    }
    if (definedChars.size() == 0 || definedChars.size() == 1) countOfInstructions = 1;
    else countOfInstructions = definedChars.size();
    return countOfInstructions;
}
int allLetters(const string& barcode) {
    string instruction = "", shortBarcode = "";
    instruction += barcode[0];
    for (int colorIndex = 1; colorIndex < barcode.length(); colorIndex++) {
        if (barcode[colorIndex] != instruction[0]) {
            instruction += barcode[colorIndex];
            if (barcode == instruction) {
                return instruction.length();
            }
        } else {
            if (isBarcodeValid(barcode, instruction)) {
                return instruction.length();
            } else {
                instruction += barcode[colorIndex];
            }
        }
    }
}
int notAllLetters(const string& barcode) {
    int riadky, stlpce, indexBarcode = 0, numberOfLetters = 0;
    bool notMoreLettersInColumn;
    string letterInColumn = "";
    if (findMinimumInstruction(barcode) == 1) {
        return 1;
    } else {
        for (int i = 2; i <= barcode.length(); i++) {
            riadky = barcode.length() / i + 1;
            stlpce = i;
            notMoreLettersInColumn = true;
            string** parts = new string*[riadky];
            for (int j = 0; j < riadky; j++) {
                parts[j] = new string[stlpce];
            }
            for (int j = 0; j < riadky; j++) {
                for (int k = 0; k < stlpce; k++) {
                    if (indexBarcode < barcode.length()) {
                        parts[j][k] = barcode[indexBarcode];
                        indexBarcode++;
                    } else parts[j][k] = '?';
                }
            }
            for (int k = 0; k < stlpce; k++) {
                for (int j = 0; j < riadky; j++) {
                    if (parts[j][k] != "?" && numberOfLetters < 1) {
                        numberOfLetters++;
                        letterInColumn += parts[j][k];
                    } else if (parts[j][k] != "?" && numberOfLetters >= 1 && parts[j][k] != letterInColumn) {
                        notMoreLettersInColumn = false;
                        break;
                    }
                }
                numberOfLetters = 0;
                letterInColumn = "";
            }
            for (int j = 0; j < riadky; j++) {
                delete[] parts[j];
            }
            delete[] parts;
            indexBarcode = 0;
            numberOfLetters = 0;
            if (notMoreLettersInColumn) {
                return stlpce;
            }
        }
    }
}
void task1() {
    int n, totalInstructions = 0;
    bool doesNotHaveQuestionmark = true;
    cout << "Number of barcodes: ";
    cin >> n;
    string* barcodes = new string[n];
    for (int i = 0; i < n; i++) {
        cin >> barcodes[i];
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < size(barcodes[i]); j++) {
            if (barcodes[i][j] == '?') {
                doesNotHaveQuestionmark = false;
                break;
            }
        }
        if (doesNotHaveQuestionmark) {
            totalInstructions += allLetters(barcodes[i]);
        } else {
            totalInstructions += notAllLetters(barcodes[i]);
        }
        doesNotHaveQuestionmark = true;
    }
    delete[] barcodes;
    cout << totalInstructions << endl;
}
void task2() {
    int totalInstructions, n;
    string barcode = "";
    cout << "Number of barcodes: ";
    cin >> n;
    string* barcodes = new string[n];
    for (int i = 0; i < n; i++) {
        cin >> barcodes[i];
    }
    for (int i = 0; i < n; i++) {
        barcode += barcodes[i];
    }
    totalInstructions = notAllLetters(barcode);
    cout << totalInstructions << endl;
}

int main() {;
    task1();
    task2();
    return 0;
}