#include <iostream>

using namespace std;

int main() {
    int grade;

    cout << "Enter grade (0-100): ";
    cin >> grade;

    if (grade >= 90 && grade <= 100)
        cout << "Відмінно";
    else if (grade >= 75)
        cout << "Добре";
    else if (grade >= 60)
        cout << "Задовільно";
    else if (grade >= 0)
        cout << "Незадовільно";
    else
        cout << "Некоректна оцінка";

    return 0;
}
