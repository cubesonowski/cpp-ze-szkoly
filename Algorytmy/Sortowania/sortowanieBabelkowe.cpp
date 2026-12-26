#include <ctime>
#include <iostream>

using namespace std;

int N;

void BubbleSort(int A[]) {
    for (int j = N - 1; j > 0; j--) {
        for (int i = 0; i < j; i++) {
            if (A[i] > A[i + 1]) {
                int tmp = A[i];
                A[i] = A[i + 1];
                A[i + 1] = tmp;
            }
        }
    }
}

string BubbleSortStrings(string s) {
    for (int i = s.size() - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (s[j] > s[j + 1]) {
                swap(s[j], s[j + 1]);
            }
        }
    }
    return s;
}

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

int main() {
    cout << "Liczba elementow: ";
    cin >> N;
    int tab[N];
    srand(time(0));
    losuj(tab);
    wypisz(tab);
    BubbleSort(tab);
    wypisz(tab);

    // Bubble sort na stringach
    cout << "Wpisz znaki: ";
    string znaki{};
    cin >> znaki;
    cout << BubbleSortStrings(znaki) << '\n';
}
