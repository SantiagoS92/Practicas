#include <iostream>
using namespace std;

void desglosarNumero(int n, int &u, int &d, int &c, int &m) {
    u = n % 10;
    d = (n / 10) % 10;
    c = (n / 100) % 10;
    m = (n / 1000) % 10;
}

int main() {
    int n, u, d, c, m;

    cout << "Ingrese un numero entero entre 0 y 9999: ";
    cin >> n;

    if (n < 0 || n >= 10000) {
        cout << "Numero fuera del rango permitido." << endl;
    } else {
        desglosarNumero(n, u, d, c, m);

        cout << "Unidades: " << u << endl;
        cout << "Decenas: " << d << endl;
        cout << "Centenas: " << c << endl;
        cout << "Unidades de mil: " << m << endl;
    }

    return 0;
}
