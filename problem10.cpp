#include <iostream>
using namespace std;
int getTriangleNumber(int n) {
    return n * (n + 1) / 2;
}

int main() {
    const int total = 75;
    const int linenum=5;

    for (int i = 1; i <= total; i++) {
        cout << getTriangleNumber(i) << "\t";

        if (i % linenum == 0)
            cout << endl;
    }

    return 0;
}
