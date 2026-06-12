#include <iostream>
#include <cstring>

using namespace std;

int main() {
    char ciag[100];
    char odwrocony[100];

    cout << "Podaj ciag znakow: ";
    cin.getline(ciag, 100);

    int dlugosc = strlen(ciag);
    int j = 0;

    for (int i = dlugosc - 1; i >= 0; i--) {
        odwrocony[j] = ciag[i];
        j++;
    }
    odwrocony[j] = '\0';

    cout << "Odwrocony ciag: " << odwrocony << endl;

    return 0;
}