#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream plik("dane.txt");
    string imie, nazwisko;
    int wiek;

    if (plik.is_open()) {
        while (plik >> imie >> nazwisko >> wiek) {
            cout << "Imie: " << imie << ", Nazwisko: " << nazwisko << ", Wiek: " << wiek << endl;
        }
        plik.close();
    } else {
        cout << "Blad: Nie udalo sie otworzyc pliku." << endl;
    }

    return 0;
}