#include <iostream>

using namespace std;

// Wzór ogólny B=A*x

void rownanie(float a, float b) {
    if (a != 0) {
        cout << "Rownanie ma jedno rozwiazanie: " << b / a;
    } else if (a == 0 && b == 0) {
        cout << "Rownanie ma nieskonczenie wiele rozwiazan";
    } else {
        cout << "Rozwiazanie nie ma rozwiazan";
    }
}

int main() {
    cout << "Podaj a" << endl;

    float a{};
    cin >> a;

    cout << "Podaj b" << endl;

    float b{};
    cin >> b;

    rownanie(a, b);
    return 0;
}
