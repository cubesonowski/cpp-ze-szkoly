#include <iostream>

using namespace std;

int main() {
    cout << "x = ";

    float x{};
    cin >> x;

    cout << "y = ";

    float y{};
    cin >> y;

    cout << "Podaj rodzaj dzialania (+ - * /): ";

    char dzialanie{};
    cin >> dzialanie;

    switch (dzialanie) {
    case '+':
        cout << x << dzialanie << y << "=" << x + y << '\n';
        break;
    case '-':
        cout << x << dzialanie << y << "=" << x - y << '\n';
        break;
    case '*':
        cout << x << dzialanie << y << "=" << x * y << '\n';
        break;
    case '/':
        if (y == 0) {
            cout << "Nie dziel przez zero!" << '\n';
            break;
        } else {
            cout << x << dzialanie << y << "=" << x / y << '\n';
            break;
        }
    default:
        cout << "Podales zly rodzaj dzialania" << '\n';
        break;
    }

    return 0;
}
