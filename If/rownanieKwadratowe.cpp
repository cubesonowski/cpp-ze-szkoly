#include <iostream>
#include <math.h>

using namespace std;

int main() {
    cout << "a = ";

    float a{};
    cin >> a;

    cout << "b = ";

    float b{};
    cin >> b;

    cout << "c = ";

    float c{};
    cin >> c;

    float delta{};
    if (a != 0) {
        // Funkcja kwadratowa
        delta = b * b - 4 * a * c;

        if (delta > 0) {
            cout << "Funkcja kwadratowa" << '\n';
            cout << "x1 = " << (-b - sqrt(delta)) / (2 * a) << '\n';
            cout << "x2 = " << (-b + sqrt(delta)) / (2 * a) << '\n';
        } else {
            if (delta == 0) {
                cout << "Funkcja kwadratowa" << '\n';
                cout << "x1 = x2 = " << -b / 2 * a << '\n';
            } else {
                cout << "Funkcja kwadratowa" << '\n';
                cout << "Brak miejsc zerowych" << '\n';
            }
        }
    } else {
        // Nie jest funkcją kwadratową
        if (b != 0) {
            cout << "Funkcja liniowa\nx = " << -c / b << '\n';
        } else {
            cout << "Funkcja stala\ny = " << c << '\n';
        }
    }
}
