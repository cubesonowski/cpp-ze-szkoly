#include <iostream>

using namespace std;

void tablica1(int n, int tab[]) {
    for (int i = 0; i < n; ++i) {
        tab[i] = 0;
        cout << tab[i] << '\n';
    }
}

void tablica2(int n, int tab[]) {
    for (int i = 0; i < n; ++i) {
        tab[i] = i;
        cout << tab[i] << '\n';
    }
}

void tablica3(int n, int tab[]) {
    for (int i = 0; i < n; ++i) {
        tab[i] *= 2;
        cout << tab[i] << '\n';
    }
}

void tablica4(int n, int tab[]) {
    for (int i = 0; i < n; ++i) {
        if (i % 2 != 0) {
            tab[i] = rand() % 50 - 100;
        } else {
            tab[i] = rand() % 100 + 2;
        }
        cout << tab[i] << '\n';
    }
}

void tablica5(int n, int tab[]) {
    for (int i = 0; i < n; ++i) {
        tab[i] = abs(tab[i]);
        cout << tab[i] << '\n';
    }
}

int main() {
    const int n = 5;
    int a[n];
    cout << "Tablica 1\n";
    tablica1(n, a);
    cout << "Tablica 2\n";
    tablica2(n, a);
    cout << "Tablica 3\n";
    tablica3(n, a);
    cout << "Tablica 4\n";
    tablica4(n, a);
    cout << "Tablica 5\n";
    tablica5(n, a);
}
