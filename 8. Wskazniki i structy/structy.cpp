#include <iostream>

using namespace std;

struct uczen {
    string imie;
    string nazwisko;
    float srednia;
};

int main() {
    uczen tab[3];
    uczen *wsk;
    wsk = tab;
    for (int i = 0; i < 3; ++i) {
        cout << "Daj imie: ";
        cin >> wsk->imie;
        cout << "Daj nazwisko: ";
        cin >> wsk->nazwisko;
        cout << "Daj srednia: ";
        cin >> wsk->srednia;
        wsk++;
    }
    wsk = tab;
    cout << '\n';
    for (int i = 0; i < 3; ++i) {
        cout << wsk->imie << " " << wsk->nazwisko << " " << wsk->srednia
             << '\n';
        wsk++;
    }
    return 0;
}
