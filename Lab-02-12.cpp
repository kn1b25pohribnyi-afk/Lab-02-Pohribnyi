#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;

    if (a + b <= c || a + c <= b || b + c <= a) {
        cout << "NO";
        return 0;
    }

 
    int maxSide = max(a, max(b, c));
    int sumSquares;

    if (maxSide == a)
        sumSquares = b*b + c*c;
    else if (maxSide == b)
        sumSquares = a*a + c*c;
    else
        sumSquares = a*a + b*b;

    if (sumSquares == maxSide * maxSide)
        cout << "YES";
    else
        cout << "NO";

    return 0;
}