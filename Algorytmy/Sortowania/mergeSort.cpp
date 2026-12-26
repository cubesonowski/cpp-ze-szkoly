#include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;

const int N = 12;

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

// sortowanie przez scalanie
void Merge(int A[], int p, int s, int k) {
    int i = p;
    int j = s + 1;
    int m = p;
    int B[N];

    while (i <= s && j <= k) {
        if (A[i] < A[j]) {
            B[m] = A[i];
            i++;
        } else {
            B[m] = A[j];
            j++;
        }
        m++;
    }

    while (i <= s) {
        B[m] = A[i];
        i++;
        m++;
    }

    while (j <= k) {
        B[m] = A[j];
        j++;
        m++;
    }

    for (i = p; i <= k; i++) {
        A[i] = B[i];
    }
}

void MergeShorten(int A[], int p, int s, int k) {
    int B[N / 2 + 1];

    for (int i = p; i <= s; i++) {
        B[i - p] = A[i];
    }

    int j = s + 1;
    int m = p;
    int i{};
    while (i <= s - p && j <= k) {
        if (B[i] < A[j]) {
            A[m] = B[i];
            i++;
        } else {
            A[m] = A[j];
            j++;
        }
        m++;
    }

    while (i <= s - p) {
        A[m] = B[i];
        i++;
        m++;
    }
}

void MergeInSitu(int A[], int p, int s, int k) {
    for (int i = p; i <= s; i++) {
        if (A[s + 1] < A[i]) {
            int pom = A[i];
            A[i] = A[s + 1];
            int j = s + 2;

            while (j <= k && A[j] < pom) {
                A[j - 1] = A[j];
                j++;
            }
            A[j - 1] = pom;
        }
    }
}

void MergeSort(int A[], int p, int k) {
    if (p < k) {
        int s = (p + k) / 2;
        MergeSort(A, p, s);
        MergeSort(A, s + 1, k);
        Merge(A, p, s, k);
    }
}

int main() {
    int A[N];
    srand(time(NULL));
    Losuj(A);
    Wypisz(A);
    MergeSort(A, 0, N - 1);
    Wypisz(A);
    return 0;
}
