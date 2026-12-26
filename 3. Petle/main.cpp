#include <iostream>

using namespace std;

int main() {
    for (int i = 0; i <= 20; i++) {
        if (i % 3 == 0) {
            cout << i << '\n';
        } else {
            cout << i << " - Nie podzielna przez 3\n";
        }
    }

    char znak{};

    // Wykonuj petle while dopoki uzytkownik nie wpisze malej lub duzej litery k
    while (znak != 'k' && znak != 'K') {
        cout << "Podaj znak: ";
        cin >> znak;
        cout << znak << '\n';
    }

    cout << "Podaj a: ";

    int a{};
    cin >> a;

    cout << "Podaj b: ";

    int b{};
    cin >> b;

    int licznik{};
    while (a >= b) {
        a = a - b;
        licznik++;
    }

    cout << "Wynik a/b = " << licznik << '\n';

    // Wykonuj petle do while dopoki uzytkownik nie wpisze litery k
    do {
        cout << "Podaj znak: ";
        cin >> znak;
        cout << znak << '\n';
    } while (znak != 'k');

    return 0;
}
