#include <iostream>

using namespace std;

int main() {
    int licznik{};
    int x{};

    x = licznik++; // x = licznik, potem licznik = licznik + 1
    cout << x << '\n';

    x = ++licznik; // licznik = licznik + 1, potem x = licznik
    cout << x << '\n';

    return 0;
}
