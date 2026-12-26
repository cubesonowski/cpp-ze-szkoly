/*
 * 1. Czym jest wskaźnik?
 * - Każda zmienna w programie ma przydzielony konkretny adres w pamięci RAM.
 * - Wskaźnik to specjalna zmienna, która przechowuje adres pamięci innej
 * zmiennej.
 *
 * 2. Do czego służą?
 * - Dynamiczna alokacja pamięci (przydzielanie w trakcie działania programu).
 * - Szybkość (operowanie na adresach zamiast kopiowania danych).
 * - Modyfikacja oryginałów zmiennych przekazanych jako argumenty funkcji.
 * - Obsługa całych tablic i poruszanie się po nich.
 * - Współpraca ze sprzętem (bezpośredni dostęp do pamięci urządzeń
 * zewnętrznych).
 *
 * 3. Podstawowe operatory i składnia:
 * - int *wsk;    -> deklaracja wskaźnika na typ int
 * - &zmienna     -> operator adresu (zwraca adres zmiennej w pamięci)
 * - *wsk         -> operator wyłuskania/dereferencji (zwraca wartość spod adresu)
 *
 * Przykład:
 * int liczba = 14;    // zmienna przechowuje 14 (np. adres 16520)
 * int *w = &liczba;   // wskaźnik 'w' przechowuje adres 16520
 *                     // *w daje wartość 14
 *
 * 4. Arytmetyka wskaźników (przesuwanie po pamięci):
 * - wsk++   -> przesuwa wskaźnik na kolejny element (zwiększa adres o rozmiar
 * typu: o 4 bajty dla int, o 8 bajtów dla double)
 * - *wsk++  -> pobiera wartość spod aktualnego adresu, a potem przesuwa
 * wskaźnik (przydatne przy tablicach, np. int tab[4])
 */

#include <iostream>
#include <time.h>

using namespace std;

void zmien(int *ptr) { *ptr = *ptr + 10; }

int main() {
    int liczba = 1;
    int liczba2 = 2;
    int liczba3{};
    int *wskaznik = &liczba; // wskaznik ma byc tego samego typu
    int *wskaznik2{};

    cout << wskaznik << '\n';

    wskaznik = &liczba2;

    cout << wskaznik << "\n\n";

    wskaznik = &liczba;
    wskaznik2 = &liczba2;
    liczba3 = *wskaznik + *wskaznik2;

    cout << liczba3 << '\n';

    *wskaznik = *wskaznik + 5;

    cout << *wskaznik << '\n';

    int tab[5];
    int *wsk{};
    wsk = tab;

    srand(time(0)); // bez tego nie bedzie resetowac "losowosci"

    for (int i = 0; i < 5; ++i) {
        *wsk = rand() % 10;
        wsk++;
    }

    wsk = tab;

    for (int i = 0; i < 5; ++i) {
        cout << tab[i] << " ";
        wsk++;
    }

    cout << '\n';

    liczba3 = 123;
    int *ptr{};
    ptr = &liczba3;

    cout << liczba3 << '\n';

    zmien(ptr);

    cout << liczba3 << '\n';
    return 0;
}
