#include <iostream>
using namespace std;

long long Factorial(int n) {
    if (n==0) {
        return 1;
    }
    long long result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    cout << "Factorial of " << num << " = " << Factorial(num) << endl;
    return 0;
}
