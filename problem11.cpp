#include <iostream>
using namespace std;

void displayEven(int number) {
    bool found = false;

    if (number == 0) {
        cout << 0;
        return;
    }

    while (number > 0) {
        int digit = number % 10;
        if (digit % 2 == 0) {
            cout << digit << " ";
            found = true;
        }
        number /= 10;
    }
    if (!found) {
        cout << "No even digits";
    }
}
int main() {
    int num;
    cout << "Enter an integer: ";
    cin >> num;
    cout << "Even digits: ";
    displayEven(num);

    return 0;
}
