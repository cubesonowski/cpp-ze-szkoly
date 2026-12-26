#include <iostream>
#include <time.h> // Potrzebne do pseudolosowosci

using namespace std;

int main() {
    // Deklaracja 10 elementowej tablicy i wskaznika
    int tab[10];
    int *wsk;

    // Wskaznik wskazuje na pierwszy element tablicy
    wsk = tab;

    // Resetowanie losowosci
    srand(time(0));

    // Wypelnianie tablicy pseudolosowymi liczbami
    for (int i = 0; i < 10; ++i) {
        *wsk = rand() % 7 + 5;
        wsk++;
    }

    wsk = tab;

    // Printowanie wartosci w tabliy
    for (int i = 0; i < 10; ++i) {
        cout << *wsk << " ";
        wsk++;
    }

    cout << "\nOdwrotnie\n";

    // Ustawianie wskaznika na ostatnim elemencie tablicy
    wsk = tab + 9;

    // Printowanie odwrotne
    for (int i = 10; i > 0; --i) {
        cout << *wsk << " ";
        wsk--;
    }

    cout << '\n';

    return 0;
}
