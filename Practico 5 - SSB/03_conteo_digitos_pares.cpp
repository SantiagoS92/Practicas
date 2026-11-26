#include <iostream>
using namespace std;

int main() {
    long long n;
    int cantidad = 0;

    cout << "Ingrese un numero entero positivo: ";
    cin >> n;

    if (n < 0) {
        cout << "Debe ingresar un numero positivo." << endl;
        return 0;
    }

    if (n == 0) {
        cantidad = 1;
    } else {
        while (n > 0) {
            int digito = n % 10;

            if (digito % 2 == 0) {
                cantidad++;
            }

            n /= 10;
        }
    }

    cout << "Cantidad de digitos pares: " << cantidad << endl;

    return 0;
}
