#include <iostream>

using namespace std;

int main() {
    int m{};
    do {
        cin >> m;
    } while (m < 3);

    int l{};
    while (l < m) {
        int n = 2;
        while (n < l) {
            int k = 1;
            while (k < n) {
                cout << "(" << k << "," << n << "," << l << ")\n";
                k++;
            }
            n++;
        }
        l++;
    }
}
