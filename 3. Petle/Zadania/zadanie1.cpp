#include <iostream>

using namespace std;

int main() {
    int suma{};
    int b{};
    int c{};
    do {
        cout << "Podaj liczbe: ";
        int a{};
        cin >> a;
        if (c == a) {
            return 0;
        }
        if (a < 0) {
            b++;
        }
        suma = a + suma;
        cout << suma << endl;
        c = a;
    } while (suma < 100 && b < 10);
}
