#include <iostream>
using namespace std;
int main() {
    char a ;
    cin >> a;
    char b ;
    cin >> b ;
    char c ;
    cin >> c ;
    cout << "Test Characters: " << "\'" << a << "\'" << "," << " " << "\'" << b << "\'" << "," << " " << "\'" << c << "\'" << endl;
    cout << "The reverse of " << "" << a << b << c << " " << "is" << " " << c << b << a ;
    return 0;
}