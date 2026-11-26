#include <iostream>
#include <climits>
#include <string>
using namespace std;

bool BINARIO_A_DECIMAL(const string &binario, unsigned long long &decimal) {
    if (binario.empty()) {
        return false;
    }

    decimal = 0;
    for (char digito : binario) {
        if (digito != '0' && digito != '1') {
            return false;
        }
        if (decimal > (ULLONG_MAX - (digito - '0')) / 2) {
            return false;
        }
        decimal = decimal * 2 + (digito - '0');
    }
    return true;
}

int main() {
    string x;
    unsigned long long decimal;

    cout << "Ingrese un numero binario: ";
    cin >> x;

    if (BINARIO_A_DECIMAL(x, decimal)) {
        cout << "Equivalente decimal: " << decimal << '\n';
    } else {
        cout << "Numero binario no valido o demasiado grande.\n";
    }
    return 0;
}
