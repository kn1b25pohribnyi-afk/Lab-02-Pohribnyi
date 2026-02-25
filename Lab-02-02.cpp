#include <iostream>

using namespace std;

int main() {
    int x, y;

    cout << "Введіть x та y: ";
    cin >> x >> y;

    int a = x + y;
    int b = x - y;

    if (a < b)
        cout << "Мінімальне значення: " << a << endl;
    else
        cout << "Мінімальне значення: " << b << endl;

    return 0;
}
