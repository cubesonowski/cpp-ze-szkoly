#include <iostream>

using namespace std;

const int N = 12;

void quickSort(int a[], int p, int k) {
    int i = p;
    int j = k;
    int pom = a[(p + k) / 2]; // pivot

    while (i <= j) {
        while (a[i] < pom)
            i++;
        while (a[j] > pom)
            j--;

        if (i <= j) {
            swap(a[i], a[j]);
            i++;
            j--;
        }
    }

    if (p < j)
        quickSort(a, p, j);

    if (i < k)
        quickSort(a, i, k);
}

void Losuj(int A[]) {
    for (int i{}; i < N; i++) {
        A[i] = 1 + rand() % 99;
    }
}

void Wypisz(int A[]) {
    for (int i{}; i < N; i++) {
        cout << A[i] << " ";
    }
    cout << '\n';
}

int main() {
    int A[N];
    srand(time(NULL));
    Losuj(A);
    Wypisz(A);
    quickSort(A, 0, N - 1);
    Wypisz(A);
    return 0;
}
