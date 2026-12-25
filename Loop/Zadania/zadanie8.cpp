#include <iostream>

using namespace std;

int main() {
    int n{};
    do {
        cout << "Podaj n: ";
        cin >> n;
        cout << '\n';
        if (n <= 0) {
            cout << "Podaj n wieksze od zera" << '\n';
        }
    } while (n <= 0);

    cout << "  | ";

    int i{1};
    while (i <= n) {
        cout << i << " ";
        i++;
    }

    cout << '\n';

    i = 1;
    while (i <= n) {
        int j = i;
        cout << i << " | ";
        if (j == 1) {
            while (j <= n) {
                cout << j * n << " ";
                j++;
            }
        } else {
            while (j <= n + i) {
                cout << j * n << " ";
                j++;
            }
        }
        cout << '\n';
        i++;
    }
}
