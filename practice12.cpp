#include <iostream>
#include <iomanip>
using namespace std;
int main () {
    int id;
    cout << "Input the Employees ID(Max. 10 chars): ";
    cin >> id;
    int wh;
    cout << "Input the working hrs: ";
    cin >> wh;
    int s;
    cout << "Salary amount/hr: ";
    cin >> s;
    cout << "Employees ID = " << id << endl;
    cout << "Salary = U$ " << setprecision(2) << fixed << double(wh * s);
    return 0;
}