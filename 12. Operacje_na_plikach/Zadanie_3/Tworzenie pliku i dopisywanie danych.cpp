#include <iostream>
#include <fstream>
#include <string>

using namespace std;

struct Osoba {
    string imie;
    string nazwisko;
    int wiek;
};

int main() {
    string nazwa_pliku = "dane.txt";
    ifstream plik_we(nazwa_pliku.c_str());
    
    if (!plik_we.is_open()) {
        cout << "Plik " << nazwa_pliku << " nie istnieje. Tworzenie pliku i zapis przykladowych danych..." << endl;
        ofstream plik_wy(nazwa_pliku.c_str());
        plik_wy << "Jan Kowalski 25\n";
        plik_wy << "Anna Nowak 30\n";
        plik_wy.close();
    } else {
        plik_we.close();
    }

    char wybor;
    cout << "Czy chcesz dodac nowa osobe? (t/n): ";
    cin >> wybor;

    if (wybor == 't' || wybor == 'T') {
        Osoba nowaOsoba;
        cout << "Podaj imie: ";
        cin >> nowaOsoba.imie;
        cout << "Podaj nazwisko: ";
        cin >> nowaOsoba.nazwisko;
        cout << "Podaj wiek: ";
        cin >> nowaOsoba.wiek;

        ofstream plik_dopisz(nazwa_pliku.c_str(), ios::app);
        if (plik_dopisz.is_open()) {
            plik_dopisz << nowaOsoba.imie << " " << nowaOsoba.nazwisko << " " << nowaOsoba.wiek << "\n";
            plik_dopisz.close();
        }
    }

    cout << "\nDane w pliku po dopisaniu:" << endl;
    ifstream plik_czytaj(nazwa_pliku.c_str());
    Osoba o;
    
    if (plik_czytaj.is_open()) {
        while (plik_czytaj >> o.imie >> o.nazwisko >> o.wiek) {
            cout << "Imie: " << o.imie << ", Nazwisko: " << o.nazwisko << ", Wiek: " << o.wiek << endl;
        }
        plik_czytaj.close();
    }

    return 0;
}