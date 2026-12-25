#include <iostream>

using namespace std;

int main() {
    cout << "Wybierz bryle do obliczenia jej objetosci\nDo wyboru:\n1 - "
            "szescian\n2 - prostopadloscian\n3 - kula\n4 - walec\n";

    int bryla{};
    cin >> bryla;

    switch (bryla) {
        case 1: {
            cout << "Podaj dlugosc boku\n";

            float a{};
            cin >> a;

            cout << "Objetosc wynosi: " << a * a * a << '\n';
            break;
        }
        case 2: {
            cout << "Podaj dlugosc 1 boku w podstawie\n";

            float a{};
            cin >> a;

            cout << "Podaj dlugosc 2 boku w podstawie\n";

            float b{};
            cin >> b;

            cout << "Podaj wysokosc\n";

            float h{};
            cin >> h;

            cout << "Objetosc wynosi: " << a * b * h << '\n';
            break;
        }
        case 3: {
            cout << "Podaj promien\n";

            float a{};
            cin >> a;

            cout << "Objetosc wynosi: " << (4 / 3) * 3.14 * a * a * a << '\n';
            break;
        }
        case 4: {
            cout << "Podaj promien\n";

            float a{};
            cin >> a;

            cout << "Podaj wysokosc\n";

            float h{};
            cin >> h;

            cout << "Objetosc wynosi: " << 3.14 * a * a * h << '\n';
            break;
        }
    }
    return 0;
}
