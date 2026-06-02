#include <iostream>
using namespace std;

int main() {
    double price, payment;
    int category;

    cout << "Vvedit tsinu tovaru: ";
    cin >> price;

    cout << "1 - Zvychaynyy\n";
    cout << "2 - Student\n";
    cout << "3 - Pensioner\n";
    cout << "4 - VIP-kliyent\n";
    cout << "Obyrit kategoriyu: ";
    cin >> category;

    switch(category) {
        case 1:
            payment = price;
            cout << "Znizhka: 0%\n";
            break;
        case 2:
            payment = price * 0.95;
            cout << "Znizhka: 5%\n";
            break;
        case 3:
            payment = price * 0.90;
            cout << "Znizhka: 10%\n";
            break;
        case 4:
            payment = price * 0.85;
            cout << "Znizhka: 15%\n";
            break;
        default:
            cout << "Pomylka!";
            return 0;
    }

    cout << "Do splaty: " << payment << " grn";

    return 0;
}
