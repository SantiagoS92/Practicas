#include <iostream>
using namespace std;

int main() {
    long long n, auxiliar;
    int total = 0, cantidad = 0, suma = 0;
    double promedio;

    cout << "Ingrese el numero que representa las horas por aplicacion: ";
    cin >> n;

    if (n < 0) {
        cout << "Debe ingresar un numero positivo." << endl;
        return 0;
    }

    auxiliar = n;

    if (auxiliar == 0) {
        total = 1;
        suma = 0;
    } else {
        while (auxiliar > 0) {
            int digito = auxiliar % 10;
            suma += digito;
            total++;

            if (digito > 5) {
                cantidad++;
            }

            auxiliar /= 10;
        }
    }

    promedio = (double)suma / total;

    cout << "Total de horas: " << suma << endl;
    cout << "Aplicaciones con mas de 5 horas: " << cantidad << endl;
    cout << "Promedio de horas: " << promedio << endl;

    return 0;
}
