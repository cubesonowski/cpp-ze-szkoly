#include <iostream>
#include <time.h>

using namespace std;

const int N = 5;

int maksSumaDynamiczna(int A[][N]) {
    for (int i{1}; i < N; i++) {
        A[0][i] += A[0][i - 1];
        A[i][0] += A[i - 1][0];
    }

    for (int i{1}; i < N; i++) {
        for (int j{1}; j < N; j++) {
            A[i][j] += max(A[i - 1][j], A[i][j - 1]);
        }
    }

    return A[N - 1][N - 1];
}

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

int main() {
    int T[N][N];
    srand(time(NULL));
    Losuj(T);
    Wypisz(T);
    cout << maksSumaDynamiczna(T) << '\n';
    Wypisz(T);
    return 0;
}
