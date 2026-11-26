#include <iostream>
using namespace std;

unsigned long long FAC(int n) {
    if (n < 0) {
        return 0;
    }

    unsigned long long resultado = 1;
    for (int i = 2; i <= n; i++) {
        resultado *= i;
    }
    return resultado;
}

int main() {
    int n;
    cout << "Ingrese un entero no negativo: ";
    cin >> n;

    if (n < 0 || n > 20) {
        cout << "Error: el valor debe estar entre 0 y 20.\n";
    } else {
        cout << n << "! = " << FAC(n) << '\n';
    }
    return 0;
}
