#include <iostream>
using namespace std;
int cubeOfDigits(int number) {
    int sum = 0;
    while (number != 0) {
        int digit = number % 10;
        sum += digit * digit * digit;
        number /= 10;
    }
    return sum;
}
bool isArmstrong(int number) {
    int sum = cubeOfDigits(number);
    return (sum == number);
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    if (isArmstrong(num)) {
        cout<<"Armstrong number"<<endl;
    }
    else {
        cout<<"Not Armstrong number"<<endl;
    }
    return 0;
}
