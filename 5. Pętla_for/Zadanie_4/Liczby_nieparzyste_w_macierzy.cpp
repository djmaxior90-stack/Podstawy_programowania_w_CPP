#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    int wiersze, kolumny;
    int nieparzysta = 1;

    cout << "Podaj liczbe wierszy: ";
    cin >> wiersze;
    cout << "Podaj liczbe kolumn: ";
    cin >> kolumny;
    cout << endl;

    for (int i = 0; i < wiersze; i++) {
        for (int j = 0; j < kolumny; j++) {
            cout << setw(4) << nieparzysta;
            nieparzysta += 2;
        }
        cout << endl;
    }

    return 0;
}