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

void insertsort(int A[]) {
    for (int i = 1; i < N; i++) {
        int m = A[i];
        int j = i - 1;
        while (j >= 0 && A[j] > m) {
            A[j + 1] = A[j];
            j = j - 1;
        }
        A[j + 1] = m;
    }
}

int main() {
    cout << "Liczba elementow: ";
    cin >> N;
    int tab[N];
    srand(time(0));
    losuj(tab);
    wypisz(tab);
    insertsort(tab);
    wypisz(tab);
}
