#include <ctime>
#include <iostream>

using namespace std;

int N;

void losuj(int A[]) {
    for (int i = 0; i < N; i++) {
        A[i] = rand() % 100;
    }
}

void wypisz(int A[]) {
    for (int i = 0; i < N; i++) {
        cout << A[i] << "\t";
    }
    cout << '\n';
}

void SelectSort(int A[]) {
    for (int i = 0; i < N - 1; i++) {
        int m = i; // pozycja kandydata do zamiany
        for (int j = i + 1; j < N; j++) {
            if (A[j] < A[m]) {
                m = j;
            }
        }
        swap(A[i], A[m]);
    }
}

int main() {
    cout << "Liczba elementow: ";
    cin >> N;
    int tab[N];
    N = sizeof(tab) / sizeof(tab[0]);
    cout << N << '\n';
    srand(time(0));
    losuj(tab);
    wypisz(tab);
    SelectSort(tab);
    wypisz(tab);
}
