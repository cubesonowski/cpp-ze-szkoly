#include <iostream>

using namespace std;

void podawacz(double &a, double &b, double &c) {
    cout << "Podaj liczby kolejno a, b, c\n";
    cin >> a >> b >> c;
}

void deltaOb(double a, double b, double c, double &delta) {
    delta = (b * b) - 4 * a * c;
}

void miejscaZerowe(double delta) {
    if (delta > 0) {
        cout << "Ma dwa miejsca zerowe\n";
    } else if (delta == 0) {
        cout << "Ma jedno miejsce zerowe\n";
    } else {
        cout << "Nie ma miejsc zerowych\n";
    }
}

int main() {
    double a{};
    double b{};
    double c{};
    podawacz(a, b, c);

    double delta{};
    deltaOb(a, b, c, delta);

    miejscaZerowe(delta);
    return 0;
}
