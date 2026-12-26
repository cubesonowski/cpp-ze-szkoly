#include <iostream>

using namespace std;

int main() {
    cout << "Podaj n: ";

    int n{};
    cin >> n;

    cout << '\n';

    for (int i = 0; i <= 100; i++) {
        if (i % n == 0) {
            cout << i << '\n';
        }
    }
}
