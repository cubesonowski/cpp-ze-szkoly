#include <iostream>

using namespace std;

int main() {
    float c{};
    float suma{};
    int i{};
    float min{};
    float max{};
    char wybor{};
    do {
        cout << "Podaj liczbe: ";

        float a{};
        cin >> a;

        if (c == 0) {
            min = a;
        }

        if (a > c) {
            max = a;
        }

        if (a < c) {
            min = a;
        }

        suma = suma + a;
        i++;
        c = a;

        cout << "Chcesz kontynuowac? T/N: ";

        cin >> wybor;
        cout << '\n';
    } while (wybor == 'T');
    cout << "Srednia: " << suma / i << '\n';
    cout << "Maksymalna: " << max << '\n';
    cout << "Minimalna: " << min << '\n';
}
