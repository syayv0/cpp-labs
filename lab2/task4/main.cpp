#include <iostream>

using namespace std;

int main() {
    int score;

    cout << "Введіть кількість балів: ";
    cin >> score;

    if (score >= 90 && score <= 100)
        cout << "Відмінно";
    else if (score >= 75)
        cout << "Добре";
    else if (score >= 60)
        cout << "Задовільно";
    else
        cout << "Незадовільно";

    return 0;
}
