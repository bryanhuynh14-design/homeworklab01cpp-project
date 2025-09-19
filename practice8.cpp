#include <iostream>
using namespace std;
int main() {
    int days;
    cin >> days;
    cout << "years = " << days / 365 << endl;
    cout << "weeks = " << (days % 365) / 7 << endl;
    cout << "days = " << (days % 365) % 7;
    return 0;
}