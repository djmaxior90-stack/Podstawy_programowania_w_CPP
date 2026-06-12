#include <iostream>

using namespace std;

int main() {
    char ciag[21];

    cout << "Podaj ciag znakow (max 20 znakow): ";
    cin.getline(ciag, 21);

    cout << "Wprowadzony ciag znakow: " << ciag << endl;

    return 0;
}