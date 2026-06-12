#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

void LosujTablice(int* tab, int size) {
    for (int i = 0; i < size; i++) {
        tab[i] = rand() % 51;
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
    int tab[10];
    int size = 10;

    LosujTablice(tab, size);

    cout << "Tablica: ";
    for (int i = 0; i < size; i++) {
        cout << tab[i] << ", ";
    }
    cout << endl;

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

    return 0;
}