#include <iostream>
#include <stack>
#include <string_view>

using namespace std;

// uzylem string_view zeby nie robic kopii stringa, tylko odczytac go
string ONP(string_view w) {
    stack<char> stos;
    stos.push('#');

    string onp{};

    for (size_t i = 0; i < w.size(); i++) {
        switch (w[i]) {
        case '(':
            stos.push('(');
            break;
        case ')':
            while (stos.top() != '(') {
                onp = onp + stos.top();
                stos.pop();
            }
            stos.pop();
            break;
        case '+':
        case '-':
            while (stos.top() != '#' && stos.top() != '(') {
                onp = onp + stos.top();
                stos.pop();
            }
            stos.push(w[i]);
            break;
        case '*':
        case '/':
            if (stos.top() == '*' || stos.top() == '/') {
                onp = onp + stos.top();
                stos.pop();
            }
            stos.push(w[i]);
            break;
        default:
            onp = onp + w[i];
        }
    }
    while (stos.top() != '#') {
        onp = onp + stos.top();
        stos.pop();
    }
    stos.pop();
    return onp;
}

int main() {
    cout << "Podaj wyrazenie infiksowe: ";
    string wyrazenie{};
    cin >> wyrazenie;
    cout << "Wyrazenie ONP: " << ONP(wyrazenie) << '\n';
    return 0;
}
