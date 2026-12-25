#include <iostream>

using namespace std;

int main() {
    cout << "Podaj dlugosc pierwszego boku: ";

    int a{};
    cin >> a;

    cout << "\nPodaj dlugosc drugiego boku: ";

    int b{};
    cin >> b;

    cout << '\n';

    for (int i = 0; i < b; i++) {
        if (i == 0 || i == b - 1) {
            for (int i = 0; i < a; i++) {
                cout << "*";
            }
            cout << '\n';
        } else {
            cout << "*";
            for (int i = 0; i < a - 2; i++) {
                cout << " ";
            }
            cout << "*" << '\n';
        }
    }
}
