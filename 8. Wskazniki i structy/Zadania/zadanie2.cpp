#include <iostream>
#include <time.h>

using namespace std;

int main() {
    // Deklaracja dwóch tablic, wskaznikow i licznika do par
    int tablica1[10];
    int tablica2[10];
    int *wsk;
    int *wsk2;
    int pary{};

    // Ustawienie wskaznika na adres pierwszego elementu w tablicy1
    wsk = tablica1;

    // Resetowanie pseudolosowosci
    srand(time(0));

    // Wypelnienie pierwszej tablicy pseudolosowymi liczbami
    for (int i = 0; i < 10; ++i) {
        *wsk = rand() % 8;
        wsk++;
    }

    // Ustawienie wskaznika na adres pierwszego elementu w tablicy2
    wsk = tablica2;

    for (int i = 0; i < 10; ++i) {
        *wsk = rand() % 8;
        wsk++;
    }

    cout << "tablica1:\n";

    wsk = tablica1;

    // Odczyt pierwszej tablicy
    for (int i = 0; i < 10; ++i) {
        cout << *wsk << " ";
        wsk++;
    }

    cout << "\ntablica2:\n";

    // Ustawienie drugiego wskaznika na adres pierwszego elementu w tablicy2
    wsk2 = tablica2;

    // Odczyt drugiej tablicy
    for (int i = 0; i < 10; ++i) {
        cout << *wsk2 << " ";
        wsk2++;
    }

    // Ustawienie pierwszego wskaznika na adres pierwszego elementu w tablicy1 i
    // drugi do tablicy2
    wsk = tablica1;
    wsk2 = tablica2;

    // Iterowanie po elementach tablicy
    for (int i = 0; i < 10; ++i) {
        // Sprawdzenie czy w tym samym indexie sa te same liczby
        if (*wsk == *wsk2) {
            pary++;
        }
        // Przesuwanie obu wskaznikow do adresu kolejnego elementu
        wsk2++;
        wsk++;
    }

    cout << "Ilosc par: " << pary << '\n';
    return 0;
}
