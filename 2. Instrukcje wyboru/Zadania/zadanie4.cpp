/*
 * Napisz prosty test wyboru. Niech zawiera 2 pytania. Wykorzystaj instrukcje
 * wyboru Uzytkownik powinien miec do wyboru temat: Znajomosc geografii oraz
 * Znajomosc historii. Nastepnie jesli wybierze Znajomosc geografii wtedy
 * wybiera z dwoch tematow: Panstwa i stolice lub Szczyty gorskie i ich
 * wysokosci Do kazdego wybranego tematu napisz 2 pytania. Jesli wybierze
 * Znajomosc historii wtedy wybiera z trzech tematow: Bitwy i ich daty lub
 * Krolowie i wazne wydarzenia za ich zycia lub Pisarze i ich ksiazki. Do
 * kazdego wybranego tematu napisz 2 pytania Masz do wyboru jeden z
 * nastepujacych tematow:
 * - Znajomosc geografii - Panstwa i stolice - Szczyty gorskie i ich wysokosci
 * - Znajomosc historii - Bitwy i ich daty - Krolowie i wazne wydarzenia za
 * ich zycia - Pisarze i ich ksiazki
 */

#include <iostream>

using namespace std;

int main() {
    char odp{};
    cout << "Wybierz temat do wyboru (wpisz numer)\n1. Znajomosc geografii\n2. "
            "Znajomosc historii\n";
    int x{};
    cin >> x;
    switch (x) {
    case 1:
        cout << "Wybrales \"Znajomosc geografii\"\n";
        cout << "Wybierz temat do wyboru(wpisz numer)\n1. Panstwa i ich "
                "stolice\n2. Szczyty gorskie i ich wysokosci\n";
        cin >> x;
        switch (x) {
        case 1:
            cout << "Wybrales \"Panstwa i ich stolice\"\n";
            cout << "Pytanie 1 - Jaka jest stolica Indii?\na. Kalkuta\nb. "
                    "Delhi\nc. Nowe Delhi\nd. Bombaj\n";
            cin >> odp;
            switch (odp) {
            case 'c':
                cout << "Podales prawidlowa odpowiedz\n";
                break;
            default:
                cout << "Podales nie prawidlowa odpowiedz\n";
                abort();
            }
            cout << "Pytanie 2 - Jakiego kraju stolica jest Canberra?\na. "
                    "Austria\nb. Republika Poludniowej Afryki\nc. Nowa "
                    "Zelandia\nd. Australia\n";
            cin >> odp;
            switch (odp) {
            case 'd':
                cout << "Podales prawidlowa odpowiedz\n";
                break;
            default:
                cout << "Podales nie prawidlowa odpowiedz\n";
                abort();
            }
            cout << "Odpowiedziales na wszystkie pytania, gratulacje!\n";
            break;
        case 2:
            cout << "Wybrales \"Szczyty gorskie i ich wysokosci\"\n";
            cout << "Pytanie 1 - Jaka jest wysokosc Rys?\na. 2499\nb. 2592\nc. "
                    "1893\nd. 2183\n";
            cin >> odp;
            switch (odp) {
            case 'a':
                cout << "Podales prawidlowa odpowiedz\n";
                break;
            default:
                cout << "Podales nie prawidlowa odpowiedz\n";
                abort();
            }
            cout << "Pytanie 2 - Jaka wysokosc ma Mount Blanc?\na. 5162\nb. "
                    "4810\nc. 4500\nd. 5300\n";
            cin >> odp;
            switch (odp) {
            case 'b':
                cout << "Podales prawidlowa odpowiedz\n";
                break;
            default:
                cout << "Podales nie prawidlowa odpowiedz\n";
                abort();
            }
            cout << "Odpowiedziales na wszystkie pytania, gratulacje!\n";
            break;
        default:
            cout << "Wybrales zly numer tematu\n";
            break;
        }
        cout << "Dziekuje za wziecie udzialu w quizie!\n";
        break;
    case 2:
        cout << "Wybrales \"Znajomosc historii\"\n";
        cout << "Wybierz temat do wyboru(wpisz numer)\n1. Bitwy i ich daty\n2. "
                "Krolowie i wazne wydarzenia za ich zycia\n3. Pisarze i ich "
                "ksiazki\n";
        cin >> x;
        switch (x) {
        case 1:
            cout << "Wybrales \"Bitwy i ich daty\"\n";
            cout << "Pytanie 1 - Kiedy odbyla sie Bitwa pod Grunwaldem?\na. 14 "
                    "sierpnia 1410\nb. 28 grudnia 1411\nc. 15 lipca 1410\nd. "
                    "16 lipca 1410\n";
            cin >> odp;
            switch (odp) {
            case 'c':
                cout << "Podales prawidlowa odpowiedz\n";
                break;
            default:
                cout << "Podales nie prawidlowa odpowiedz\n";
                abort();
            }
            cout << "Pytanie 2 - Kiedy odbyla sie Bitwa pod Raclawicami?\na. "
                    "18 sierpnia 1783\nb. 29 grudnia 1799\nc. 5 kwietnia "
                    "1794\nd. 4 kwietnia 1794\n";
            cin >> odp;
            switch (odp) {
            case 'd':
                cout << "Podales prawidlowa odpowiedz\n";
                break;
            default:
                cout << "Podales nie prawidlowa odpowiedz\n";
                abort();
            }
            cout << "Odpowiedziales na wszystkie pytania, gratulacje!\n";
            break;
        case 2:
            cout << "Wybrales \"Krolowie i wazne wydarzenia za ich zycia\"\n";
            cout << "Pytanie 1 - Ktory krol Polski zostal koronowany w 1025 "
                    "roku jako pierwszy krol Polski?\na. Boleslaw Chrobry\nb. "
                    "Kazimierz Wielki\nc. Wladyslaw Jagiello\nd. Mieszko I\n";
            cin >> odp;
            switch (odp) {
            case 'a':
                cout << "Podales prawidlowa odpowiedz\n";
                break;
            default:
                cout << "Podales nie prawidlowa odpowiedz\n";
                abort();
            }
            cout
                << "Pytanie 2 - Ktory krol zawarl unie w Krewie, rozpoczynajac "
                   "dynastie Jagiellonow?\na. Zygmunt III Waza\nb. Wladyslaw "
                   "Jagiello\nc. Jan III Sobieski\nd. Stefan Batory\n";
            cin >> odp;
            switch (odp) {
            case 'b':
                cout << "Podales prawidlowa odpowiedz\n";
                break;
            default:
                cout << "Podales nie prawidlowa odpowiedz\n";
                abort();
            }
            cout << "Odpowiedziales na wszystkie pytania, gratulacje!\n";
            break;
        case 3:
            cout << "Wybrales \"Pisarze i ich ksiazki\"\n";
            cout << "Pytanie 1 - Kto jest autorem powiesci \"Lalka\"?\na. "
                    "Boleslaw Prus\nb. Henryk Sienkiewicz\nc. Stefan "
                    "Zeromski\nd. Adam Mickiewicz\n";
            cin >> odp;
            switch (odp) {
            case 'a':
                cout << "Podales prawidlowa odpowiedz\n";
                break;
            default:
                cout << "Podales nie prawidlowa odpowiedz\n";
                abort();
            }
            cout << "Pytanie 2 - Ktory pisarz napisal \"Zbrodnie i kare\"?\na. "
                    "Lew Tolstoj\nb. Fiodor Dostojewski\nc. Anton Czechow\nd. "
                    "Nikolaj Gogol\n";
            cin >> odp;
            switch (odp) {
            case 'b':
                cout << "Podales prawidlowa odpowiedz\n";
                break;
            default:
                cout << "Podales nie prawidlowa odpowiedz\n";
                abort();
            }
            cout << "Odpowiedziales na wszystkie pytania, gratulacje!\n";
            break;
        default:
            cout << "Wybrales zly numer tematu\n";
            break;
        }
        cout << "Dziekuje za wziecie udzialu w quizie!\n";
        break;
    }
    return 0;
}
