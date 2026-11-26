#include <iostream>
using namespace std;

long double FAC(int n) {
    long double f = 1;
    for (int i = 2; i <= n; i++) {
        f *= i;
    }
    return f;
}

int main() {
    int n, r;
    cout << "Ingrese n y r: ";
    cin >> n >> r;

    if (n < 0 || r < 0 || r > n) {
        cout << "Se requiere n >= 0 y 0 <= r <= n.\n";
    } else {
        long double C = FAC(n) / (FAC(r) * FAC(n - r));
        cout << "Combinatorio = " << C << '\n';
    }
    return 0;
}
