#include <iostream>

/*
 * Specyfikacja algorytmu
 * Dane:
 * n - nieumena liczba calkowita
 *
 * Wynik:
 * ciag(n) - wartosc n-tego elementu ciagu
 *
 * Lista kroków:
 * Zakladam, ze wartosc n zostala wczytana
 * Jesli n=0 to ciag = 0
 * Jesli n=1 to ciag = 1
 * Jesli n=1 to ciag = ciag(n-1) + ciag(n-2)
 */

using namespace std;

void fibonacci_it(int n) {
    double x = 0;
    double y = 1;
    cout << x << " ";
    for (int i = 0; i < n; i++) {
        cout << y << " ";
        y = x + y;
        x = y - x;
    }
}

double fibonacci(int n) {
    if (n == 0) {
        return 0;
    } else if (n == 1) {
        return 1;
    } else if (n > 1) {
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
    return -1; // Kiedy wstawimy wartosc ujemna
}

int main() {
    cout << "n=";

    int n{};
    cin >> n;

    for (int i = 0; i <= n; i++) {
        cout << fibonacci(i) << " ";
    }

    cout << '\n';

    fibonacci_it(n);

    return 0;
}
