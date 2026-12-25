#include <iostream>

using namespace std;

// nie uzywac zmiennych globalnych w funkcjach
float sredniaAryt(float a, float b) { return (a + b) / 2; }

int Oblicz() {
    int zm1 = 6;
    zm1 += 5;
    zm1++;
    return zm1;
}

void Imie() {
    cout << "Podaj imie" << '\n';

    string imie;
    cin >> imie;

    cout << "Twoje imie " << imie;
}

void Imie2(string imie) { cout << imie; }

int main() {
    cout << "Daj liczby: " << '\n';

    float a{};
    float b{};
    cin >> a >> b;

    cout << "Srednia arytmetyczna = " << sredniaAryt(a, b) << '\n';

    if (Oblicz() > 20) {
        cout << "jajco";
    } else {
        cout << "andrzej";
    }

    cout << '\n';

    Imie();

    string imie = "Imie";
    Imie2(imie);

    return 0;
}
