#include <iostream>
#include <string>
using namespace std;

int main() {
    string pin;
    bool valido = true;

    cout << "Ingrese un PIN de 4 digitos: ";
    cin >> pin;

    if (pin.length() != 4) {
        valido = false;
    }

    for (int i = 0; i < (int)pin.length(); i++) {
        if (pin[i] < '0' || pin[i] > '9') {
            valido = false;
        }
    }

    for (int i = 0; i + 1 < (int)pin.length(); i++) {
        if (pin[i] == pin[i + 1]) {
            valido = false;
        }
    }

    if (valido) {
        cout << "PIN valido." << endl;
    } else {
        cout << "PIN invalido." << endl;
    }

    return 0;
}
