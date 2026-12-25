#include <iostream>

using namespace std;

int main() {
    cout << "Podaj liczbe:\n";

    int n{};
    cin >> n;

    int kopia = n;

    int licznik{};
    while (kopia > 0) {
        kopia = kopia / 10;
        licznik++;
    }

    kopia = n;

    int i{1};
    int suma{};
    while (i <= licznik) {
        int ss = kopia % 10;
        int s{1};
        int j{};

        kopia = kopia / 10;
        while (j < licznik) {
            s = s * ss;
            j++;
        }
        suma = suma + s;
        i++;
    }

    if (suma == n) {
        cout << "Jest Armstronga\n";
    } else {
        cout << "Nie jest Armstronga\n";
    }

    return 0;
}
