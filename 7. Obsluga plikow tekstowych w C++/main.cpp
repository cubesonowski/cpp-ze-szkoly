#include <fstream> // Biblioteka do obsługi plików
#include <iostream>
#include <string>

using namespace std;

int main() {
    // 1. Deklaracja i inicjalizacja zmiennych
    ifstream wej;
    ofstream wyj;
    fstream plik_tryby; // Uniwersalny strumień do pracy z flagami ios::*
    char znak;
    string slowo, t, wiersz;
    float a = 0, b = 0;
    float litsuma = 0, cyfsuma = 0, bsuma = 0, linie = 1, slowlicznik = 0;

    // 2. Otwieranie plików i tryby fstream
    // ios::out   - zapis, usuwa poprzednią zawartość
    // ios::app   - dopisywanie na końcu bez usuwania treści
    // ios::in    - odczyt
    // ios::trunc - obcina plik do 0 bajtów przy otwarciu
    // Łączenie trybów: ios::out | ios::app
    wej.open("liczby.txt");
    wyj.open("wyniki.txt");
    // wyj.open("C:\\wyniki.txt");
    // plik_tryby.open("plik_wynik.txt", ios::out | ios::app);

    // 3. Sprawdzanie, czy plik istnieje
    // Alternatywnie: wej.good() (sprawdza stan strumienia, nie tylko otwarcie)
    if (!wej.is_open()) {
        cout << "Plik nie istnieje";
        return 1;
    }

    // 4. Czytanie znak po znaku - analiza tekstu
    while (wej.get(znak)) { // Bezpieczniejsze niż while(!eof()), które potrafi
                            // policzyć ostatni obieg za dużo
        if (isalpha(znak))
            litsuma++; // Czy litera?
        if (isdigit(znak))
            cyfsuma++; // Czy cyfra?
        if (isalnum(znak))
            bsuma++; // Litera lub cyfra
        if (znak == '\n')
            linie++; // Liczenie linii
    }

    cout << litsuma << " " << cyfsuma << " " << bsuma << " " << linie << " "
         << a << " " << b;

    // 5. Powtórne czytanie tego samego pliku (Resetowanie)
    wej.clear();           // Czyści flagi błędów/końca pliku
    wej.seekg(0);          // Wraca na początek pliku
    while (wej >> slowo) { // Czytanie słowo po słowie (pomija białe znaki)
        slowlicznik++;
    }

    // Czytanie wierszami: getline(strumien, cel)
    wej.clear();
    wej.seekg(0);
    if (getline(wej, wiersz) && wiersz.empty()) {
        cout << "Plik jest pusty";
    }

    // Czytanie kolumn/wartości liczbowych (np. dwie kolumny w wierszu)
    // wej >> a >> b;

    // 6. Zapisywanie do pliku i zamykanie
    wyj << "Slow: " << slowlicznik << " Linie: " << linie << endl;

    // Musi być na samym końcu, po operacjach na plikach
    wej.close();
    wyj.close();
    if (plik_tryby.is_open())
        plik_tryby.close();

    // 7. Input z klawiatury i kody ASCII
    // getline(cin, t); // Wczytuje całą linię do stringa t (w przeciwieństwie
    // do cin >> t, które kończy na spacji) getchar(); // Zwraca kod ASCII znaku
    // (np. 32 = spacja, 13 = CR/Enter)

    return 0;
}
