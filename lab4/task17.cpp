#include <iostream>
using namespace std;

int main() {
    int day;

    cout << "Vvedit nomer dnya tyzhnya (1-7): ";
    cin >> day;

    switch(day) {
        case 1:
            cout << "Ponedilok: 09:00 - 18:00";
            break;
        case 2:
            cout << "Vivtorok: 09:00 - 18:00";
            break;
        case 3:
            cout << "Sereda: 09:00 - 18:00";
            break;
        case 4:
            cout << "Chetver: 09:00 - 18:00";
            break;
        case 5:
            cout << "Pyatnytsya: 09:00 - 18:00";
            break;
        case 6:
            cout << "Subota: 10:00 - 16:00";
            break;
        case 7:
            cout << "Nedilya: Vyhidnyi";
            break;
        default:
            cout << "Pomylka! Vvedit chislo vid 1 do 7.";
    }

    return 0;
}
