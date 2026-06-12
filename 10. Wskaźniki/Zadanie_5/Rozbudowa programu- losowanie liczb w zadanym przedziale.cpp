#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

void LosujTablice(int* tab, int size, int poczatek, int koniec) {
    for (int i = 0; i < size; i++) {
        tab[i] = poczatek + rand() % (koniec - poczatek + 1);
    }
}

bool SprawdzLiczbe(int* liczba, int* tab, int size) {
    for (int i = 0; i < size; i++) {
        if (tab[i] == *liczba) {
            return true;
        }
    }
    return false;
}

int main() {
    srand(time(NULL));
    
    int size;
    cout << "Ile liczb chcesz wylosowac: ";
    cin >> size;

    int poczatek, koniec;
    cout << "Wartosc poczatkowa: ";
    cin >> poczatek;
    cout << "Wartosc koncowa: ";
    cin >> koniec;

    int* tab = new int[size];

    LosujTablice(tab, size, poczatek, koniec);

    cout << "Tablica: ";
    for (int i = 0; i < size; i++) {
        cout << tab[i];
        if (i < size - 1) {
            cout << ", ";
        }
    }
    cout << "\n\n";

    int liczba;
    int proby = 0;
    bool odgadnieta = false;

    do {
        cout << "Podaj liczbe: ";
        cin >> liczba;
        proby++;

        if (SprawdzLiczbe(&liczba, tab, size)) {
            cout << "Zgadles!" << endl;
            cout << "Zgadles za " << proby << " razem." << endl;
            odgadnieta = true;
        } else {
            cout << "Nie zgadles" << endl;
        }
    } while (!odgadnieta);

    delete[] tab; 

    return 0;
}