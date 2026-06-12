#include <iostream>

using namespace std;

int main() {
    float celsjusz;
    char jednostka;

    cout << "Podaj temperature w stopniach Celsjusza: ";
    cin >> celsjusz;
    cout << "Wybierz jednostke docelowa (K - Kelvin, F - Fahrenheit): ";
    cin >> jednostka;

    switch (jednostka) {
        case 'K':
        case 'k':
            cout << "Temperatura w Kelwinach: " << celsjusz + 273.15 << endl;
            break;
        case 'F':
        case 'f':
            cout << "Temperatura w stopniach Fahrenheita: " << (celsjusz * 9.0 / 5.0) + 32.0 << endl;
            break;
        default:
            cout << "Blad: Wybrano nieznana jednostke!" << endl;
            break;
    }

    return 0;
}