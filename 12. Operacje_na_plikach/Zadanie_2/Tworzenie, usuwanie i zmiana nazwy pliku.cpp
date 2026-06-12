#include <iostream>
#include <fstream>
#include <cstdio>
#include <string>

using namespace std;

int main() {
    int wybor;
    string nazwa, nowa_nazwa;

    cout << "Wybierz operacje:" << endl;
    cout << "1 - Utworz nowy plik" << endl;
    cout << "2 - Usun plik" << endl;
    cout << "3 - Zmien nazwe pliku" << endl;
    cout << "Twoj wybor: ";
    cin >> wybor;

    switch (wybor) {
        case 1: {
            cout << "\nPodaj nazwe nowego pliku: ";
            cin >> nazwa;
            ofstream plik(nazwa.c_str());
            if (plik.is_open()) {
                plik.close();
                cout << "\nPlik '" << nazwa << "' zostal utworzony." << endl;
            } else {
                cout << "\nBlad podczas tworzenia pliku." << endl;
            }
            break;
        }
        case 2: {
            cout << "\nPodaj nazwe pliku do usuniecia: ";
            cin >> nazwa;
            if (remove(nazwa.c_str()) == 0) {
                cout << "\nPlik '" << nazwa << "' zostal usuniety." << endl;
            } else {
                cout << "\nBlad: Plik nie istnieje lub nie mozna go usunac." << endl;
            }
            break;
        }
        case 3: {
            cout << "\nPodaj nazwe pliku do zmiany: ";
            cin >> nazwa;
            cout << "Podaj nowa nazwe pliku: ";
            cin >> nowa_nazwa;
            if (rename(nazwa.c_str(), nowa_nazwa.c_str()) == 0) {
                cout << "\nPlik zostal pomyslnie zmieniony na '" << nowa_nazwa << "'." << endl;
            } else {
                cout << "\nBlad: Plik nie istnieje lub nie mozna zmienic nazwy." << endl;
            }
            break;
        }
        default:
            cout << "Nieznana operacja." << endl;
            break;
    }

    return 0;
}