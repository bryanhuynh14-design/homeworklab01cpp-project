#include <iostream>
#include <iomanip>
using namespace std; 
int main () {
    int radious;
    cin >> radious;
    cout << "perimeter of the circle = " << setprecision(6) << fixed << double(2 * 3.14 * radious) << " " << "inches" <<  endl;
    cout << "area of the circle = " << double(3.14 * radious * radious) << " " << "square inches";
    return 0;
}