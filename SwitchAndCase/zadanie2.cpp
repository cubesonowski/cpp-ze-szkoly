#include <iostream>

using namespace std;

int main() {
    cout << "Podaj numer dnia (od 1 do 7)\n";

    int x{};
    cin >> x;

    switch (x) {
    case 1:
        cout << "Poniedzialek - milego startu tygodnia!\n";
        break;
    case 2:
        cout << "Wtorek - milej kawusi!\n";
        break;
    case 3:
        cout << "Sroda - juz srodek tygodnia, za horyzontem weekend!\n";
        break;
    case 4:
        cout << "Czwartek - juz jutro piatek!\n";
        break;
    case 5:
        cout << "Piatek - weekendu poczatek!\n";
        break;
    case 6:
        cout << "Sobota - dobrego wypoczynku!\n";
        break;
    case 7:
        cout << "Niedziela - dobrego wypoczynku!\n";
        break;
    default:
        cout << "Podales zly numer dnia\n";
        break;
    }

    return 0;
}
