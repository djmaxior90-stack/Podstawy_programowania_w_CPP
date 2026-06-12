#include <iostream>

using namespace std;

int main() {
    int tab[5];
    float suma = 0;

    for (int i = 0; i < 5; i++) {
        cout << "Podaj liczbe nr " << i + 1 << ": ";
        cin >> tab[i];
        suma += tab[i];
    }

    cout << "Srednia liczb: " << suma / 5.0 << endl;

    return 0;
}