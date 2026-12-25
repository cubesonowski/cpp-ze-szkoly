#include <iostream>
#include <windows.h>

using namespace std;

void wiersz(int ileG) {
    for (int i = 0; i < ileG; i++) {
        cout << "*";
    }
    cout << '\n';
}

void prostokat(int ileG, int ileW) {
    for (int i = 0; i < ileW; i++) {
        wiersz(ileG);
    }
}

int main() {
    int ileG = 50;
    int ileW = 10;

    prostokat(ileG, ileW);

    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 12);
    prostokat(ileG, ileW);

    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 7);
    return 0;
}
