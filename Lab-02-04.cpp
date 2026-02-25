#include <iostream>
using namespace std;

int main() {
    double a, b, c, x, F;

    cout << "Введіть значення a, b, c та x: ";
    cin >> a >> b >> c >> x;

    if (x < 5 && c != 0) {
        F = -a * x * x - b;
    }
    else if (x > 5 && c == 0) {
        if (x == 0) {
            cout << "Помилка: ділення на нуль неможливе!" << endl;
            return 1;
        }
        F = (x - a) / x;
    }
    else {
        if (c == 0) {
            cout << "Помилка: ділення на нуль неможливе!" << endl;
            return 1;
        }
        F = x / c;
    }

    cout << "Значення функції F = " << F << endl;

    return 0;
}