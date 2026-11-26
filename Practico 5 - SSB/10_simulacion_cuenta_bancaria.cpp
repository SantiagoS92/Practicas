#include <iostream>
using namespace std;

int main() {
    long long n, auxiliar;
    int cantidad = 0, total = 0;

    cout << "Ingrese el numero que representa las transacciones: ";
    cin >> n;

    if (n < 0) {
        cout << "Debe ingresar un numero positivo." << endl;
        return 0;
    }

    auxiliar = n;

    if (auxiliar == 0) {
        total = 0;
    }

    while (auxiliar > 0) {
        int movimiento = auxiliar % 10;
        total += movimiento;

        if (movimiento > 5) {
            cantidad++;
        }

        auxiliar /= 10;
    }

    cout << "Cantidad de transacciones mayores a 5: " << cantidad << endl;
    cout << "Total acumulado: " << total << endl;

    return 0;
}
