#include <iostream>
using namespace std;
double product(double a, double b) {
    return a * b;
}

int main() {
    double a,b;
    cout<<"Enter two numbers: ";
    cin>>a>>b;
    double result = product(a,b);
    cout<<result<<endl;
    return 0;
}
