#include <iostream>

using namespace std;

int main() {
    /*
     * Specyfikacja
     * dane: n - liczba calkowita, podana przez uzytkownika
     *
     * Zmienne pomocnicze: liczba calkowita - i, indeks instrukcji iteracyjnej
     * Suma - liczba calkowita, buowa sumy liczb wewnatrz instrukcji iteracyjnej
     * Wyniki - komunikat inforumajcy uzytkownika, czy liczba n jest liczba doskonala
     *
     * Lista krokow
     * Schemat blokowy
     * Program
     * Pseudokod
     */

    cout << "Podaj n: ";

    int n{};
    cin >> n;

    cout << '\n';

    int suma{};
    int i = 1;
    while (i <= n / 2) {
        if (n % i == 0) {
            suma += i;
        }
        i++;
    }

    if (suma == n) {
        cout << "Liczba n jest liczba doskonala\n";
    } else {
        cout << "Liczba n nie jest liczba doskonala\n";
    }

    return 0;
}
