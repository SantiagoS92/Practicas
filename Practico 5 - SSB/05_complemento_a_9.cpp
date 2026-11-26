#include <iostream>
#include <string>
using namespace std;

int main() {
    string numero, complemento = "";

    cout << "Ingrese un numero entero positivo: ";
    cin >> numero;

    if (numero.empty()) {
        cout << "Entrada no valida." << endl;
        return 0;
    }

    for (char c : numero) {
        if (c < '0' || c > '9') {
            cout << "Debe ingresar solamente digitos." << endl;
            return 0;
        }

        int digito = c - '0';
        complemento += char('0' + (9 - digito));
    }

    cout << "El complemento a 9 es: " << complemento << endl;

    return 0;
}
