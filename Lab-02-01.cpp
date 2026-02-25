#include <iostream>


using namespace std;


int main() {
    double x, y;


    cout << "Введіть x: ";
    cin >> x;


    cout << "Введіть y: ";
    cin >> y;


    if (x == 0 || y == 0) {
        cout << "Точка лежить на вісі. Неможливо визначити четверть. " << endl;
        return 1;
    }


    if (x > 0 && y > 0)
        cout << "Точка в четверті 1." << endl;
    else if (x < 0 && y > 0)
        cout << "Точка в четверті 2." << endl;
    else if (x < 0 && y < 0)
        cout << "Точка в четверті 3." << endl;
    else
        cout << "Точка в четверті 4." << endl;


    return 0;
}
