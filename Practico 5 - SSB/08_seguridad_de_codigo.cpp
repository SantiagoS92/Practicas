#include <iostream>
using namespace std;

int main() {
    long long n, auxiliar;
    int pares = 0, suma = 0;

    cout << "Ingrese el codigo numerico: ";
    cin >> n;

    if (n < 0) {
        cout << "Debe ingresar un codigo positivo." << endl;
        return 0;
    }

    auxiliar = n;

    if (auxiliar == 0) {
        pares = 1;
    } else {
        while (auxiliar > 0) {
            int digito = auxiliar % 10;
            suma += digito;

            if (digito % 2 == 0) {
                pares++;
            }

            auxiliar /= 10;
        }
    }

    if (pares >= 2 && suma > 15) {
        cout << "El codigo es seguro." << endl;
    } else {
        cout << "El codigo no es seguro." << endl;
    }

    cout << "Cantidad de digitos pares: " << pares << endl;
    cout << "Suma de los digitos: " << suma << endl;
    cout << "El criterio de suma utilizado es mayor a 15." << endl;

    return 0;
}
