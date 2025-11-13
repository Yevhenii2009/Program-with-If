#include <iostream>
using namespace std;

int main() {
    int age;

    cout << "Enter your age: ";
    cin >> age;

    if (age >= 0 && age <= 12) {
        cout << "You are a child." << endl;
    }

    if (age >= 13 && age <= 17) {
        cout << "You are a teenager." << endl;
    }
    if (age >= 18 && age <= 59) {
        cout << "You are adouly" << endl;
    }

    if (age >= 60 && age <= 119) {
        cout << "You are an elderly person." << endl;
    }

    if (age < 0 || age > 120) {
        cout << "Incorrect age" << endl;
    }

    return 0;
}