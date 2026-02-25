#include <iostream>
#include <string>
using namespace std;

int main() {
    string v;

    cout << "Введіть позначення відмінка: ";
    cin >> v;

    if (v == "н" || v == "Н")
        cout << "Називний відмінок — хто?, що?" << endl;

    else if (v == "р" || v == "Р")
        cout << "Родовий відмінок — кого?, чого?" << endl;

    else if (v == "д" || v == "Д")
        cout << "Давальний відмінок — кому?, чому?" << endl;

    else if (v == "з" || v == "З")
        cout << "Знахідний відмінок — кого?, що?" << endl;

    else if (v == "о" || v == "О")
        cout << "Орудний відмінок — ким?, чим?" << endl;

    else if (v == "м" || v == "М")
        cout << "Місцевий відмінок — на кому?, на чому?" << endl;

    else if (v == "к" || v == "К")
        cout << "Кличний відмінок — звертання!" << endl;

    else
        cout << "Помилка: невірне позначення відмінка!" << endl;

    return 0;
}