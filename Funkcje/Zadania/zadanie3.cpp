#include <iostream>

using namespace std;

void sortowanie(int &a, int &b, int &c) {
    cin >> a >> b >> c;

    if (a > b) {
        int pom = a;
        a = b;
        b = pom;
    }
    if (a > c) {
        int pom = a;
        a = c;
        c = pom;
    }
    if (b > c) {
        int pom = b;
        b = c;
        c = pom;
    }
}

int main() {
    int a{};
    int b{};
    int c{};
    sortowanie(a, b, c);
    cout << a << ", " << b << ", " << c << '\n';
    return 0;
}
