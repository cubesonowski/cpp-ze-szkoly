#include <iostream>

using namespace std;

double potegaDoN(int n) {
    double a{1};
    for (int i = 1; i <= n; i++) {
        a = 2 * a;
    }
    return a;
}

double potegaDoN_rek(int n) {
    if (n == 0) {
        return 1;
    } else {
        return 2 * potegaDoN_rek(n - 1);
    }
}

int main() {
    cout << "a=";

    int a{};
    cin >> a;

    cout << "Rekurencyjnie" << '\n';
    cout << potegaDoN_rek(a) << '\n';
    cout << "Iteracyjnie" << '\n';
    cout << potegaDoN(a);

    return 0;
}
