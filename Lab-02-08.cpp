#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n;
    double x, a;
    double sum = 0.0;
    int count = 0;

    const double PI = 3.141592653589793;
    const double eps = 1e-4;

    cout << "Введіть натуральне число n: ";
    cin >> n;

    cout << "Введіть число x: ";
    cin >> x;

    cout << "Введіть " << n << " чисел a1, a2, ..., an (у градусах):" << endl;

    for (int i = 1; i <= n; i++) {
        cin >> a;
        sum += a;

        double value = cos(sum * PI / 180.0);  // переведення у радіани

        if (fabs(value - x) < eps) {
            count++;
        }
    }

    cout << "Число x зустрічається " << count << " раз(и)." << endl;

    return 0;
}