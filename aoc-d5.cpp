#include <iostream>
#include <string>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;

string identifyingCommand(string& command) {
    return command = command.substr(1, command.size() - 2);
}
long long solvingCommand(long long& number, const string& command) {
    if (command[0] == '*') return number * stoll(command.substr(1));
    if (command[0] == '/') return floor(number / stoll(command.substr(1)));
    if (command[1] == '-' && command[2] == '>') {
        string sNumber = to_string(number);
        for (int i = 0; i < sNumber.length(); i++) {
            if (sNumber[i] == command[0]) {
                sNumber[i] = command[3];
            }
        }
        return stoll(sNumber);
    }
    if (command == "oct") {
        string newNumber = "";
        vector<char> leftovers;
        if (number == 0) return 0;
        while (number != 0) {
            leftovers.push_back((number % 8) + '0');
            number = number / 8;
        }
        for (int i = leftovers.size() - 1; i >= 0; i--) {
            newNumber += leftovers[i];
        }
        return stoll(newNumber);
    }
    if (command == "bksp") {
        return number /= 10;
    }
    if (number == 0) return number = stoll(command);
    return number = stoll(to_string(number) + command);
}
void task1() {
    long long number, sum = 0;
    string command;
    int amountOfCommands, copiesOfNumber;
    vector<long long> numbers;
    cout << "Enter number of commands: ";
    cin >> amountOfCommands;
    string* commands = new string[amountOfCommands];
    for (int i = 0; i < amountOfCommands; i++) {
        cin >> command;
        commands[i] = identifyingCommand(command);
    }
    for (int i = 0; i < amountOfCommands; i++) {
        number = 0;
        number = solvingCommand(number, commands[i]);
        copiesOfNumber = count(numbers.begin(), numbers.end(), number);
        if (copiesOfNumber == 0) {
            numbers.push_back(number);
        }
    }
    for (int i = 0; i < amountOfCommands; i++) {
        for (int j = 0; j < amountOfCommands; j++) {
            number = 0;
            number = solvingCommand(number, commands[i]);
            number = solvingCommand(number, commands[j]);
            copiesOfNumber = count(numbers.begin(), numbers.end(), number);
            if (copiesOfNumber == 0) {
                numbers.push_back(number);
            }
        }
    }
    for (int i = 0; i < amountOfCommands; i++) {
        for (int j = 0; j < amountOfCommands; j++) {
            for (int k = 0; k < amountOfCommands; k++) {
                number = 0;
                number = solvingCommand(number, commands[i]);
                number = solvingCommand(number, commands[j]);
                number = solvingCommand(number, commands[k]);
                copiesOfNumber = count(numbers.begin(), numbers.end(), number);
                if (copiesOfNumber == 0) {
                    numbers.push_back(number);
                }
            }
        }
    }
    for (int i = 0; i < numbers.size(); i++) sum += numbers[i];
    cout << sum << endl;
    delete[] commands;
}
long long solvingCommandLimited(long long& number, const string& command) {
    if (command[0] == '*') {
        if (number * stoll(command.substr(1)) < 10000) return number * stoll(command.substr(1));
        else return number;
    }
    if (command[0] == '/') {
        if (floor(number / stoll(command.substr(1))) < 10000) return number / stoll(command.substr(1));
        else return number;
    }
    if (command[1] == '-' && command[2] == '>') {
        string sNumber = to_string(number);
        for (int i = 0; i < sNumber.length(); i++) {
            if (sNumber[i] == command[0]) {
                sNumber[i] = command[3];
            }
        }
        if (sNumber < "10000") return stoll(sNumber);
        else return number;
    }
    if (command == "oct") {
        string newNumber = "";
        long long numberAfterDivision = number;
        vector<char> leftovers;
        if (number == 0) return 0;
        while (numberAfterDivision != 0) {
            leftovers.push_back((number % 8) + '0');
            numberAfterDivision /= 8;
        }
        for (int i = leftovers.size() - 1; i >= 0; i--) {
            newNumber += leftovers[i];
        }
        if (stoll(newNumber) < 10000) return stoll(newNumber);
        else return number;
    }
    if (command == "bksp") {
        return number /= 10;
    }
    if (number == 0) return number = stoll(command);
    return (stoll(to_string(number) + command) < 10000) ? number = stoll(to_string(number) + command) : number;
} // function for task 2 that I wasn't able to solve

int main() {
    task1();
    return 0;
}