#include <iomanip>
#include <iostream>

using namespace std;

/* Tablica - ciag ustalonej liczby elementów tego samego typu, odwolujemy sie do
 * tego poprzez wspólna nazwe. Dostep do elementu za pomoca nazwy i indeksu.
 * Moze byc jednowymiarowa lub wieksza.
 */

const int w = 3;
const int k = 3;

float srednia(int tablica[w][k]) {
    float suma = 0;
    // int licz = 0;
    for (int i = 0; i < w; i++) {
        for (int j = 0; j < k; j++) {
            suma += tablica[i][j];
            // licz++;
        }
    }
    return suma / (w * k);
    // return suma/licz;
}

// Zawsze tablice przekazujemy do funkcji przez referencje
int suma(int tablica[], int rozmiar) {
    int suma = 0;
    for (int i = 0; i < rozmiar; i++) {
        suma += tablica[i];
    }
    return suma;
}

void wczytaj2(int a[w][k]) {
    for (int i = 0; i < w; i++) {
        for (int j = 0; j < k; j++) {
            cin >> a[i][j];
        }
    }
}

void wypisz2(int a[w][k]) {
    for (int i = 0; i < w; i++) {
        for (int j = 0; j < k; j++) {
            cout << setw(4) << a[i][j];
        }
        cout << '\n';
    }
}

void wczytaj(int a[], int rozmiar) {
    for (int i = 0; i < rozmiar; i++) {
        cout << "Liczba = ";
        cin >> a[i];
    }
    cout << '\n';
}

void wypisz(int a[], int rozmiar) {
    for (int i = 0; i < rozmiar; i++) {
        cout << a[i];
        cout << '\n';
    }
}

int main() {
    // int tablica[8], tab2[5];
    // wczytaj(tablica, 8);
    // cout << suma(tablica, 8);
    // wypisz(tablica, 8);
    // wczytaj(tab2, 5);
    // wypisz(tab2, 5);

    int tab[2][3];
    wczytaj2(tab);
    wypisz2(tab);
    cout << srednia(tab);
    return 0;
}
