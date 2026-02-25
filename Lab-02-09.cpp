#include <iostream>
using namespace std;

int main() {
    const int N = 16;
    double x[N + 1];
    double sum = 0.0;
    double factorial = 1.0;

    x[1] = x[2] = x[3] = 1;

    for (int i = 4; i <= N; i++) {
        x[i] = x[i - 1] - x[i - 3];
    }

    for (int i = 1; i <= N; i++) {
        factorial *= i;
        sum += x[i] / factorial;
    }

    cout << "Сумма =  " << sum << endl;

    return 0;
}