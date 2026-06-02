#include <iostream>

using namespace std;

int main() {
    double a, b;

    cout << "Введіть перше число: ";
    cin >> a;

    cout << "Введіть друге число: ";
    cin >> b;

    if (a < 0 || b < 0)
        cout << "Є від'ємне число";
    else
        cout << "Від'ємних чисел немає";

    return 0;
}
