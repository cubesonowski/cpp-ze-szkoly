#include <iostream>

using namespace std;

int NWD(int a, int b) {
    if (b != 0) {
        NWD(b, a % b);
    }
    return a;
}

int NWD_it(int a, int b) {
    int r = a % b;
    while (r != 0) {
        a = b;
        b = r;
        r = a % b;
    }
    return b;
}

// znajdowanie a, b najwiekszych dzielnikow
int main() {
    cout << "Podaj a, b:\n";

    int a{};
    int b{};
    cin >> a >> b;

    cout << "Najwiekszy wspolny dzielnik: " << NWD_it(a, b) << "\n";
}
