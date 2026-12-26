#include <iostream>

using namespace std;

const int w = 3;

void tablice(int n, int tab1[], int tab2[], int tab3[]) {
    for (int i = 0; i < n; ++i) {
        tab3[i] = tab1[i] + tab2[i];
    }
}

void tablice1(int n, int tab1[], int tab2[], int tab3[]) {
    for (int i = 0; i < n; ++i) {
        tab3[i] = (tab1[i] > tab2[i] ? tab1[i] : tab2[i]);
    }
}

void tablice2(int n, int tab1[], int tab2[], int tab3[]) {
    for (int i = 0; i < n; ++i) {
        tab2[i] = tab1[i];
    }
    for (int i = 0; i < n; ++i) {
        tab3[i] = tab2[i];
    }
    for (int i = 0; i < n; ++i) {
        tab1[i] = tab3[i];
    }
}

void pokazTablice(int tab[]) {
    cout << "Tablica\n";
    for (int i = 0; i < w; ++i) {
        cout << tab[i] << " ";
    }
    cout << '\n';
}

int main() {
    int tab1[w], tab2[w], tab3[w];
    for (int i = 0; i < w; ++i) {
        cin >> tab1[i];
        cin >> tab2[i];
        cin >> tab3[i];
    }
    pokazTablice(tab1);
    pokazTablice(tab2);
    pokazTablice(tab3);
    tablice(w, tab1, tab2, tab3);
    pokazTablice(tab1);
    pokazTablice(tab2);
    pokazTablice(tab3);
    tablice1(w, tab1, tab2, tab3);
    pokazTablice(tab1);
    pokazTablice(tab2);
    pokazTablice(tab3);
    tablice2(w, tab1, tab2, tab3);
    pokazTablice(tab1);
    pokazTablice(tab2);
    pokazTablice(tab3);
    return 0;
}
