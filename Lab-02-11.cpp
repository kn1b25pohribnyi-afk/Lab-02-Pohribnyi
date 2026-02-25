#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double x, eps;

    cout << "Введіть x (|x| <= 1): ";
    cin >> x;

    if (fabs(x) > 1) {
        cout << "Ряд збігається тільки при |x| <= 1." << endl;
        return 1;
    }

    cout << "Введіть точність eps: ";
    cin >> eps;

    double term = x;
    double sum = 0.0;
    int n = 0;

    while (fabs(term) >= eps) {
        sum += term;
        n++;
        term = pow(-1, n) * pow(x, 2*n + 1) / (2*n + 1);
    }

    cout << "Значення arctg(x), обчислене за рядом: " << sum << endl;
    cout << "Значення arctg(x) за стандартною функцією atan(x): "
         << atan(x) << endl;

    return 0;
}