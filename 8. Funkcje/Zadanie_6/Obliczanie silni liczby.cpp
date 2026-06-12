#include <iostream>

using namespace std;

int GetNumberFromUser() {
    int liczba;
    cout << "Podaj liczbe: ";
    cin >> liczba;
    return liczba;
}

long long CalculateFactorial(int n) {
    long long silnia = 1;
    for (int i = 1; i <= n; i++) {
        silnia *= i;
    }
    return silnia;
}

void DisplayResult(int n, long long wynik) {
    cout << "Silnia liczby " << n << " wynosi: " << wynik << endl;
}

int main() {
    int liczba = GetNumberFromUser();
    long long wynik = CalculateFactorial(liczba);
    DisplayResult(liczba, wynik);

    return 0;
}