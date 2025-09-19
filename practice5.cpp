#include <iostream>
using namespace std;
int main() {
    int height;
    cin >> height;
    int width;
    cin >> width;
    cout << "perimeter of the rectangle = " << 2 * (height + width) << endl;
    cout << "area of the rectangle = " << height * width;
    return 0;
}