#include <iostream>
#include <string>

using namespace std;

struct Osoba {
    string imie;
    string nazwisko;
    int wiek;
};

int main() {
    Osoba osoba1;
    osoba1.imie = "Jan";
    osoba1.nazwisko = "Kowalski";
    osoba1.wiek = 25;

    cout << "Dane przed modyfikacja:" << endl;
    cout << "Imie: " << osoba1.imie << ", Nazwisko: " << osoba1.nazwisko << ", Wiek: " << osoba1.wiek << endl;

    osoba1.wiek = 30;

    cout << "\nDane po modyfikacji:" << endl;
    cout << "Imie: " << osoba1.imie << ", Nazwisko: " << osoba1.nazwisko << ", Wiek: " << osoba1.wiek << endl;

    return 0;
}