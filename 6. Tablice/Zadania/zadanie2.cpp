#include <iostream>

using namespace std;

const int w = 5;

void wczytaj(int tablica[]) {
    for (int i = 0; i < w; i++) {
        cin >> tablica[i];
    }
    cout << '\n';
}

void wypiszParzyste(int tablica[]) {
    cout << "Wypisz parzyste liczby z tablicy\n";
    for (int i = 0; i < w; i++) {
        if (tablica[i] % 2 == 0)
            cout << tablica[i] << '\n';
    }
    cout << '\n';
}

void wypiszTrzy(int tablica[]) {
    cout << "Wypisz liczby ktore dziela sie przez 3\n";
    for (int i = 0; i < w; i++) {
        if (tablica[i] % 3 == 0)
            cout << tablica[i] << '\n';
    }
    cout << '\n';
}

void wypiszWszystkieCyfryParzyste(int tablica[]) {
    cout << "Wypisz liczbe ktora ma wszystkie parzyste cyfry" << '\n';

    for (int i = 0; i < w; i++) {
        bool wszystkieParzyste{};
        int dziel = 1;
        int pom = tablica[i];
        wszystkieParzyste = true;
        while (pom > 0) {
            int cyfra = pom % 10;
            if (cyfra % 2 != 0) {
                wszystkieParzyste = false;
                break;
            }
            dziel = 10 * dziel;
            pom = tablica[i] / dziel;
        }
        if (wszystkieParzyste)
            cout << tablica[i] << '\n';
    }
    cout << '\n';
}

void wypiszSumaOsiem(int tablica[]) {
    cout << "Wypisz wszystkie liczby z tablicy ktorych suma cyfr wynosi 8\n";

    for (int i = 0; i < w; i++) {
        int dziel = 1;
        int sumaCyfr{};
        int pom = tablica[i];
        while (pom > 0) {
            int cyfra = pom % 10;
            sumaCyfr += cyfra;
            dziel = 10 * dziel;
            pom = tablica[i] / dziel;
        }
        if (sumaCyfr == 8)
            cout << tablica[i] << '\n';
    }
    cout << '\n';
}

void wypiszIndeksyParzyste(int tablica[]) {
    cout << "Wypisz indeksy parzyste\n";
    for (int i = 0; i < w; i++) {
        if (i % 2 == 0) {
            cout << tablica[i] << '\n';
        }
    }
    cout << '\n';
}

int main() {
    int tablica[w];
    wczytaj(tablica);
    wypiszParzyste(tablica);
    wypiszTrzy(tablica);
    wypiszWszystkieCyfryParzyste(tablica);
    wypiszSumaOsiem(tablica);
    wypiszIndeksyParzyste(tablica);
}
