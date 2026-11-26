#include <iostream>
using namespace std;

long double FAC(int n) {
    long double f = 1;
    for (int i = 2; i <= n; i++) {
        f *= i;
    }
    return f;
}

long double POTEN(long double x, int n) {
    long double p = 1;
    for (int i = 0; i < n; i++) {
        p *= x;
    }
    return p;
}

long double SUMA_SERIE(long double x, int n) {
    long double suma = 0;
    for (int i = 1; i <= n; i++) {
        suma += POTEN(x, i) / FAC(i);
    }
    return suma;
}

int main() {
    long double x;
    int n;

    cout << "Ingrese X: ";
    cin >> x;
    cout << "Ingrese N (entero positivo): ";
    cin >> n;

    if (n <= 0) {
        cout << "N debe ser positivo.\n";
    } else {
        cout << "Suma = " << SUMA_SERIE(x, n) << '\n';
    }
    return 0;
}
