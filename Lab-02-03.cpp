#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double x, y;

    cout << "Введіть координату x: ";
    cin >> x;

    cout << "Введіть координату y: ";
    cin >> y;

    if (fabs(x) + fabs(y) <= 1) {
        cout << "Точка належить зафарбованій області." << endl;
    } else {
        cout << "Точка НЕ належить зафарбованій області." << endl;
    }

    return 0;
}