#include <iostream>

using namespace std;

int main() {
    cout << "Podaj pierwsza liczbe:\n";

    int a{};
    cin >> a;

    cout << "Podaj druga liczbe:\n";

    int b{};
    cin >> b;

    cout << "Podaj trzecia liczbe:\n";

    int c{};
    cin >> c;

    if (a < b) {
        if (a < c) {
            cout << "Pierwsza liczba jest najmniejsza";
        } else {
            cout << "Trzecia liczba jest najmniejsza";
        }
    } else {
        if (c < b) {
            cout << "Trzecia liczba jest najmniejsza";
        } else {
            cout << "Druga liczba jest najmniejsza";
        }
    }
}
