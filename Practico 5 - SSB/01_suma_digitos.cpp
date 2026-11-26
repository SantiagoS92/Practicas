#include <iostream>
using namespace std;

int main() {
    long long n;
    int suma = 0;

    cout << "Ingrese un numero entero positivo: ";
    cin >> n;

    if (n < 0) {
        cout << "Debe ingresar un numero positivo." << endl;
        return 0;
    }

    if (n == 0) {
        suma = 0;
    }

    while (n > 0) {
        suma += n % 10;
        n /= 10;
    }

    cout << "La suma de los digitos es: " << suma << endl;

    return 0;
}
