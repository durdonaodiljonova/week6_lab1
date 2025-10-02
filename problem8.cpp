#include <iostream>
using namespace std;

void findMaxMin(int a, int b, int c, int &maximum, int &minimum) {
    maximum = a;
    minimum = a;

    if (b > maximum) maximum = b;
    if (c > maximum) maximum = c;
    if (b < minimum) minimum = b;
    if (c < minimum) minimum = c;
}

int main() {
    int a, b, c, maxVal, minVal;
    cout << "Enter three integers: ";
    cin >> a >> b >> c;
    findMaxMin(a, b, c, maxVal, minVal);
    cout << "Maximum: " << maxVal << endl;
    cout << "Minimum: " << minVal << endl;
    return 0;
}
