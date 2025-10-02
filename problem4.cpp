#include <iostream>
using namespace std;
void function(int a, int b, int &perimeter, int &area) {
    perimeter = (a + b)*2;
    area=a*b;
}
int main() {
    int a,b,perimeter,area;
    cout<<"Enter sides of rectangle: ";
    cin>>a>>b;
    function(a,b,perimeter,area);
    cout<<"Perimeter = " << perimeter << endl;
    cout<<"Area = " << area << endl;
    return 0;
}