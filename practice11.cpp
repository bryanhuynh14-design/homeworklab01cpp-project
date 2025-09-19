#include <iostream>
#include <iomanip>
using namespace std;
int main () {
    float w1, w2, n1, n2;
    float avg;
    cout << "Weight - Item1: ";
    cin >> w1;
    cout << "No. of item1: ";
    cin >> n1;

    cout << "Weight - Item2: ";
    cin >> w2;
    cout << "No. of item2: ";
    cin >> n2;
    avg = (w1 * n1 + w2 * n2) / (n1 + n2);
    cout << "Average Value = " << fixed << setprecision(6) << avg << endl;
    return 0;
}

