#include <iostream>
#include <string>

using namespace std;

struct Osoba {
    string imie;
    string nazwisko;
    int wiek;
};

int main() {
    Osoba tablicaOsob[3];

    tablicaOsob[0].imie = "Jan";
    tablicaOsob[0].nazwisko = "Kowalski";
    tablicaOsob[0].wiek = 25;

    tablicaOsob[1].imie = "Anna";
    tablicaOsob[1].nazwisko = "Nowak";
    tablicaOsob[1].wiek = 30;

    tablicaOsob[2].imie = "Piotr";
    tablicaOsob[2].nazwisko = "Wisniewski";
    tablicaOsob[2].wiek = 40;

    cout << "Dane zapisane w tablicy struktur:" << endl;
    for (int i = 0; i < 3; i++) {
        cout << i + 1 << ". Imie: " << tablicaOsob[i].imie 
             << ", Nazwisko: " << tablicaOsob[i].nazwisko 
             << ", Wiek: " << tablicaOsob[i].wiek << endl;
    }

    return 0;
}