#include <iostream>
#include <stack>

using namespace std;

int main() {
    stack<string> imiona;

    for (int i = 1; i < 6; i++) {
        cout << "Podaj imie: ";
        string imie{};
        cin >> imie;
        imiona.push(imie);
    }

    cout << "Na stosie jest: " << imiona.size() << '\n';

    while (!imiona.empty()) {
        cout << imiona.top() << '\n';
        imiona.pop();
        cout << "Na stosie jest: " << imiona.size();
    }

    stack<int> s;

    cout << "\nPodaj liczbe calkowita: ";
    int liczba{};
    cin >> liczba;

    while (liczba != 0) {
        s.push(liczba % 10);
        cout << liczba % 10 << " ";
        liczba = liczba / 10;
    }

    cout << "\nLiczby ze stosu:\n";

    while (!s.empty()) {
        cout << s.top() << '\n';
        s.pop();
    }
}
