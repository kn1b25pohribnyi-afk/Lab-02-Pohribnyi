#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n;
    double a, product = 1.0;

    cout << "Введіть натуральне число n: ";
    cin >> n;

    cout << "Введіть " << n << " дійсних чисел:" << endl;

    for (int i = 1; i <= n; i++) {
        cin >> a;
        product *= a;
    }

    double result = sqrt(fabs(product));

    cout << "Результат = " << result << endl;

    return 0;
}