#include <iostream>

using namespace std;

int main() {
    cout << "Ile chcesz narysowac gwiazdek w jednym wierszu?: ";
    int ile{};
    cin >> ile;

    cout << "W ilu wierszach dac gwiazdki?: ";
    int ile_wiersz{};
    cin >> ile_wiersz;

    // Tworzenie gwiazdek za pomoca petli do while
    int wiersz{};
    do {
        int i{};
        // Printowanie wiersza
        do {
            cout << "*";
            i++;
        } while (i < ile);
        // Przejscie do nastepnego wiersza i zerowanie i
        cout << endl;
        wiersz++;
    } while (ile_wiersz > wiersz);

    wiersz = 0;
    cout << '\n';

    // Za pomoca petli while
    while (ile_wiersz > wiersz) {
        int i{};
        while (i < ile) {
            cout << "*";
            i++;
        }
        cout << '\n';
        wiersz++;
    }

    cout << '\n';

    // Za pomoca petli for
    for (wiersz = 0; ile_wiersz > wiersz; wiersz++) {
        for (int i = 0; i < ile; i++) {
            cout << "*";
        }
        cout << '\n';
    }

    return 0;
}
