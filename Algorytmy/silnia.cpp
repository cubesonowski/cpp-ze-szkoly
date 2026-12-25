#include <iostream>

using namespace std;

// Silnia iteracyjnie
double silnia(int n) {
    double silnia = 1;
    for (int i = 2; i <= n; i++) {
        silnia = silnia * i;
    }
    return silnia;
}

// Funkcja rekurencyjna, funkcja, która sama siebie wywoluje
double silnia_rek(int n) {
    if (n == 0) {
        return 1;
    } else {
        return n * silnia_rek(n - 1);
    }
}

int main() {
    cout << "n=";

    int n{};
    cin >> n;

    // Iteracyjnie
    cout << silnia(n) << '\n';

    // Rekurencyjnie
    cout << silnia_rek(n) << '\n';
    return 0;
}
