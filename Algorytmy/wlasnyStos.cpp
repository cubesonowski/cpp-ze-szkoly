/*
 * Przykladowe struktury danych:
 *
 * - Stos (stack)
 *   - Dostep tylko do wierzcholka (LIFO); stosowany m.in. w rekurencji.
 *   - Operacje: push(), pop(), empty(), size().
 *
 * - Kolejka (queue)
 *   - Posiada glowe i ogon (FIFO); brak dostepu do srodka.
 *   - Kolejka priorytetowa: jako pierwszy wychodzi element o najwyzszym
 *     priorytecie.
 *
 * - Lista (list)
 *   - Dla nieznanej liczby elementow; oparta na wezlach i wskaznikach.
 *   - Wskaznik na glowe; ostatni element wskazuje na null.
 *   - Rodzaje: jednokierunkowa, dwukierunkowa, posortowana, z wartownikiem.
 *   - Operacje: np. push_front().
 *
 * - Drzewo (tree)
 *   - Struktura hierarchiczna (wezly); dla n wierzcholkow ma n - 1 krawedzi.
 *   - Implementacja: wskazniki lub tablice/listy.
 *   - Drzewo binarne (BST): lewe poddrzewo < ojciec, prawe poddrzewo > ojciec.
 *   - Operacje: np. find().
 *
 * - Graf (graph)
 *   - Wierzcholki i krawedzie.
 *   - Rodzaje: skierowany, wagowy.
 *
 * - Kopiec (heap)
 *   - Kompletne drzewo binarne z wlasnoscia porzadku (rodzic >= lub <= dzieci);
 *     czesta baza kolejki priorytetowej.
 */

#include <iostream>
// #include <windows.h>

using namespace std;

const int rozmiar_danych = 12;
int dane[rozmiar_danych];
int rozmiar{};

void wyswietl_stos() {
    cout << "+=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=+\n";
    cout << "|            ZAWARTOSC STOSU           | \n";
    cout << "+=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=+\n";

    for (int i = rozmiar - 1; i >= 0; --i) {
        cout << dane[i] << '\n';
    }

    if (rozmiar == 0) {
        cout << "Pusty\n";
    }
    cout << '\n';
}

void push() {
    system("clear");
    // system("CLS");
    if (rozmiar == rozmiar_danych) {
        cout << "=> Pelen\n";
    } else {
        cout << "=> Push - jaki element polozyc na stosie?: ";
        cin >> dane[rozmiar];
        rozmiar++;
    }
    // Sleep(3000);
}

void pop() {
    system("clear");
    // system("CLS");
    if (rozmiar > 0) {
        rozmiar--;
        cout << "=> Pop - nastapi usuniecie elementu ze szczytu stosu "
             << dane[rozmiar] << '\n';
        dane[rozmiar] = 0;
    } else {
        cout << "=> Stos jest pusty\n";
    }
    // Sleep(3000);
}

void sizee() {
    system("clear");
    // system("CLS");
    cout << "=> Stos zawiera: " << rozmiar << " elementow\n";
    // Sleep(3000);
}

void emptyy() {
    system("clear");
    // system("CLS");
    if (rozmiar == 0) {
        cout << "=> Stos jest pusty\n";
    } else {
        cout << "=> Stos nie jest pusty\n";
    }
    // Sleep(3000);
}

int main() {
    int wybor{};
    rozmiar = 0;
    system("clear");
    // system("CLS");
    do {
        wyswietl_stos();
        cout << "+=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=+\n";
        cout << "|                 START                | \n";
        cout << "+=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=+\n\n";
        cout << "1. Push - dodaje element na szczyt stosu\n";
        cout << "2. Pop - usuwa element ze szczytu stosu\n";
        cout << "3. Size - ile elementow jest na stosie\n";
        cout << "4. Empty - czy stos jest pusty?\n";
        cout << "5. Wyjdz\n";
        cout << "Wybor: ";
        cin >> wybor;
        switch (wybor) {
        case 1:
            push();
            break;
        case 2:
            pop();
            break;
        case 3:
            sizee();
            break;
        case 4:
            emptyy();
            break;
        case 5:
            cout << "Dziekujemy za skorzystanie z programu.\n";
            break;
        default:
            system("clear");
            // system("CLS");
            cout << "=> Podaj opcje jeszcze raz\n";
            break;
        }
    } while (wybor != 5);
}
