#include <iostream>

using namespace std;

int main() {
    cout << "Podaj liczbe: ";

    int a{};
    cin >> a;

    cout << '\n';

    for (int i = 0; i < 100; i++) {
        if (a % 2 == 0) {
            cout << a << '\n';
            a = a + 2;
        }

        if (a % 2 == 1) {
            a++;
            cout << a << '\n';
            a = a + 2;
        }
    }
}
