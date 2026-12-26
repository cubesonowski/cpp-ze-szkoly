#include <iostream>
#include <time.h>

using namespace std;

const int N = 5;

void Losuj(int A[][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            A[i][j] = 1 + rand() % 9;
        }
    }
}

void Wypisz(int A[][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << A[i][j] << " ";
        }
        cout << '\n';
    }
}

int MaksSuma(int A[][N]) {
    int suma = A[0][0];
    for (int i = 1; i < 2 * N - 1; i++) {
        int w{};
        int k{};
        if (w < N - 1 && k < N - 1) {
            if (A[w][k + 1] > A[w + 1][k]) {
                k++;
            } else {
                w++;
            }
        } else if (w == N - 1) {
            k++;
        } else {
            w++;
        }
        suma += A[w][k];
    }
    return suma;
}

int main() {
    int T[N][N];
    srand(time(NULL));
    Losuj(T);
    Wypisz(T);
    int s = MaksSuma(T);
    cout << "\nMaksymalna suma: " << s;
    return 0;
}
