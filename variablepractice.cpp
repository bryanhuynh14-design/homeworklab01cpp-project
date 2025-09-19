#include <iostream>
using namespace std;
int main() {
    int a = 3 , g = 5 , h = 7 , i = 9;
    const int minute = 60;
    // int minute = 100 is not allowed because minute is a constant variable
    cout << a + g + h + i << endl;
    char b = 'a';
    float c = 3.55;
    double d = 4.5555555;
    bool e = true;
    string f = "hello";
    cout << a << "\n" << b << "\n" << c << "\n" << d << "\n" << e << "\n" << f;
    return 0;

}