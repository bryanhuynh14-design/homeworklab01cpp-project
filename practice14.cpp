#include <iostream>
#include <cmath>
using namespace std;
int main () {
    int x1;
    cout << "Input x1: "; 
    cin >> x1;
    int y1;
    cout << "Input y1: ";
    cin >> y1;
    int x2;
    cout << "Input x2: ";
    cin >> x2;
    int y2;
    cout << "Input y2: ";
    cin >> y2;
    int x = x1 - x2;
    int y = y1 - y2;
    int z = pow(x,2) + pow(y,2);
    cout << "Distance between the said points: " << sqrt(z);
    return 0;
}   