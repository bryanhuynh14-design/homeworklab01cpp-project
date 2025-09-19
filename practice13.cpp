#include <iostream>
#include <algorithm>
using namespace std;
int main () {
    int a;
    cout << "Input the first integer: ";
    cin >> a;
    int b;
    cout << "Input the second integer: ";
    cin >> b;
    int c; 
    cout << "Input the third integer: ";
    cin >> c;
    cout << "Maximum value of three integers: " << max({a,b,c}) << endl;
    return 0;
}