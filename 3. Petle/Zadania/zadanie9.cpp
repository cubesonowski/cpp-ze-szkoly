#include <iostream>

using namespace std;

int main() {
    cout << "Podaj wysokosc trojkata:";

    int n{};
    cin >> n;

    cout << '\n';

    for (int i = 1; i <= n; i++) {
        int j = 1;
        while (j <= i) {
            cout << "*";
            j++;
        }
        cout << '\n';
    }
}
