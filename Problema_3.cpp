#include <iostream>

using namespace std;

int main() {
    int p, q;
    cout << "Ingrese p: "; cin >> p;
    cout << "Ingrese q: "; cin >> q;

    if (q < 100 * p) {
        cout << "Error: No se cumple la regla q >= 100p" << endl;
        return 1;
    }

    for (int i = p; i <= q; i++) {
        long long n = i;
        cout << "n=" << i << ": ";
        while (n != 1) {
            cout << n << "->";
            if (n % 2 == 0) n /= 2;
            else n = 3 * n + 1;
        }
        cout << "1" << endl;
    }
    cout << "Demostrado..." << endl;
    return 0;
}