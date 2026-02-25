#include <iostream>
using namespace std;

int main() {
    int number;
    int countOdd = 0;

    while (true) {
        cin >> number;

        if (number == 0)
            break;

        if (number % 2 != 0)
            countOdd++;
    }

    cout << countOdd << endl;

    return 0;
}