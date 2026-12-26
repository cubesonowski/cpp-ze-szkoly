#include <iostream>
#include <vector>

using namespace std;

int main() {
    string auta[4] = {"Volvo", "BMW", "Ford", "Mazda"};
    vector<string> cars = {"Volvo", "BMW", "Ford", "Mazda"};

    cout << auta[0] << '\n';
    cout << cars[0] << '\n';
    cout << cars.front() << '\n';

    auta[0] = "Opel";
    cars[0] = "Opel";

    cars.pop_back();

    cars.push_back("Tesla");
    cars.push_back("VW");
    cars.push_back("Mitsubishi");
    cars.push_back("Mini");

    cout << "Rozmiar: " << cars.size() << '\n';

    for (string car : cars) {
        cout << car << " ";
    }

    cout << '\n';

    for (size_t i = 0; i < cars.size(); i++) {
        cout << cars[i] << ", ";
    }
}
