#include <iostream>

using namespace std;

int main() {
    int n;

    cout << "Podaj liczbe N: ";
    cin >> n;

    cout << "\nLiczby nieparzyste od 1 do " << n << ":" << endl;

    for (int i = 1; i <= n; i++) {
        if (i % 2 != 0) {
            cout << i << endl;
        }
    }

    return 0;
}