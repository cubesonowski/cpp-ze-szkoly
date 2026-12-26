#include <iostream>

using namespace std;

int main() {
    cout << "Podaj liczbe:\n";

    int x{};
    cin >> x;

    if (x > 0) {
        cout << "Liczba jest dodatnia" << endl;
    } else {
        cout << "Liczba jest ujemna" << endl;
    }
}
