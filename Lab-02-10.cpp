#include <iostream>
using namespace std;

int main() {
    int n;
    double x;

    cout << "Введіть n: ";
    cin >> n;

    cout << "Введіть x: ";
    cin >> x;

    int sum = 0;

    for (int k = 1; k <= n; k++) {
        sum += 2 * k;
    }

    cout << "Сумма = " << sum << endl;

    return 0;
}