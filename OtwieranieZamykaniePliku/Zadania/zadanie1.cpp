#include <fstream>
#include <iostream>
#include <string>

using namespace std;

int main() {
    ifstream in;
    ofstream out;
    in.open("liczby.txt");
    out.open("wyniki/wynik1.txt");

    string wiersz;
    int iter = 1;
    int liczba{};

    while (!in.eof()) {
        in >> liczba;
        if (liczba < 1000) {
            out << liczba << "\n";
        } else if (iter > 198) {
            out << liczba << "\n";
        }
        ++iter;
    }
    in.close();
    out.close();
}
