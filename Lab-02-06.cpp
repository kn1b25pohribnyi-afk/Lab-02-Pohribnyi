#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n;
    double product = 1.0;

    cout << "Введіть ціле число n: ";
    cin >> n;

    for (int k = 1; k <= n; k++) {
        double sum = k * (k + 1) / 2.0;  // 1+2+...+k
        product *= sin(sum);
    }

    cout << "Результат = " << product << endl;

    return 0;
}