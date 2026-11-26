#include <iostream>
#include <string>
using namespace std;

int main() {
    string numero;
    bool valido = true;

    cout << "Ingrese un numero para validar en base 8: ";
    cin >> numero;

    if (numero.empty()) {
        valido = false;
    }

    int inicio = 0;

    if (!numero.empty() && (numero[0] == '-' || numero[0] == '+')) {
        inicio = 1;
    }

    if (inicio == (int)numero.size()) {
        valido = false;
    }

    for (int i = inicio; i < (int)numero.size(); i++) {
        if (numero[i] < '0' || numero[i] > '7') {
            valido = false;
        }
    }

    if (valido) {
        cout << "El numero es valido en base 8." << endl;
    } else {
        cout << "El numero no es valido en base 8." << endl;
    }

    return 0;
}
