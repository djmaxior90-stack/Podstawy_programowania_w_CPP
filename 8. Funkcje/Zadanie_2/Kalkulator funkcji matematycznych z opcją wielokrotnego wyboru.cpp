#include <iostream>

using namespace std;

float Suma(float a, float b) {
    return a + b;
}

float Roznica(float a, float b) {
    return a - b;
}

float Iloczyn(float a, float b) {
    return a * b;
}

float Iloraz(float a, float b) {
    return a / b;
}

int main() {
    int wybor;
    float a, b;

    do {
        cout << "\nWybierz funkcje:\n";
        cout << "1. Suma\n";
        cout << "2. Roznica\n";
        cout << "3. Iloczyn\n";
        cout << "4. Iloraz\n";
        cout << "0. Wyjscie\n";
        cout << "Wybrana funkcja: ";
        cin >> wybor;

        if (wybor >= 1 && wybor <= 4) {
            cout << "Podaj pierwsza liczbe: ";
            cin >> a;
            cout << "Podaj druga liczbe: ";
            cin >> b;

            switch (wybor) {
                case 1:
                    cout << "Wynik: " << Suma(a, b) << endl;
                    break;
                case 2:
                    cout << "Wynik: " << Roznica(a, b) << endl;
                    break;
                case 3:
                    cout << "Wynik: " << Iloczyn(a, b) << endl;
                    break;
                case 4:
                    if (b != 0) {
                        cout << "Wynik: " << Iloraz(a, b) << endl;
                    } else {
                        cout << "Blad: Dzielenie przez zero!" << endl;
                    }
                    break;
            }
        }
    } while (wybor != 0);

    cout << "Koniec programu." << endl;

    return 0;
}