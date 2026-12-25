#include <iostream>

using namespace std;

float module(float x) {
    if (x >= 0) {
        return x;
    } else {
        return -x;
    }
}

int main() {
    cout << "Podaj a:\n";

    float a{};
    cin >> a;

    cout << "Podaj b:\n";

    float b{};
    cin >> b;

    cout << module(a - b) << '\n';

    return 0;
}
