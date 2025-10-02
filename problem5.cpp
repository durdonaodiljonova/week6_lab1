#include <iostream>
using namespace std;
void pass(int &a, int &b) {
    a=a+b;
    b=a-b;
    a=a-b;
}
int main() {
    int a,b;
    cout<<"Enter two numbers: ";
    cin>>a>>b;
    pass(a,b);
    cout<<a<<" "<<b<<endl;
    return 0;
}