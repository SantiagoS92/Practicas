#include <iostream>
#include <string>
using namespace std;

string ROMANO(int n) {
    if (n < 1 || n > 3999) {
        return "";
    }

    const int valores[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    const string simbolos[] = {
        "M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"
    };

    string resultado;
    for (int i = 0; i < 13; i++) {
        while (n >= valores[i]) {
            resultado += simbolos[i];
            n -= valores[i];
        }
    }
    return resultado;
}

int main() {
    int n;
    cout << "Ingrese un numero entero entre 1 y 3999: ";
    cin >> n;

    string resultado = ROMANO(n);
    if (resultado.empty()) {
        cout << "Numero fuera del rango permitido.\n";
    } else {
        cout << "Numero romano: " << resultado << '\n';
    }
    return 0;
}
