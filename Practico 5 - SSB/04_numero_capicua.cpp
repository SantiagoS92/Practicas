#include <iostream>
using namespace std;

int main() {
    long long n, invertido = 0;

    cout << "Ingrese un numero entero positivo: ";
    cin >> n;

    if (n < 0) {
        cout << "Debe ingresar un numero positivo." << endl;
        return 0;
    }

    long long original = n;

    while (n > 0) {
        int digito = n % 10;
        invertido = invertido * 10 + digito;
        n /= 10;
    }

    if (original == invertido) {
        cout << "El numero es capicua." << endl;
    } else {
        cout << "El numero no es capicua." << endl;
    }

    return 0;
}
