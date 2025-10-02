#include <iostream>
using namespace std;
double a(double v1, double v2, int t) {
    return (v2-v1)/t;
}
int main() {
    double v1,v2;
    int t;
    cout<<"Enter value of t, v1 and v2 in order: "<<endl;
    cin>>t>>v1>>v2;
    double result = a(v1,v2,t);
    cout<<result<<endl;
    return 0;
}