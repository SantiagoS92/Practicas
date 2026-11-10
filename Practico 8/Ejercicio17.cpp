// Ejercicio 17: Primeros n terminos de Fibonacci
#include <iostream>
#include <limits>
using namespace std;

// unsigned long long puede almacenar hasta F93; por eso n <= 94.
const int MAX_TERMINOS = 94;

int leerCantidad();
void generarFibonacci(unsigned long long serie[], int n);
void mostrarSerie(const unsigned long long serie[], int n);

int main() {
    int n = leerCantidad();
    unsigned long long serie[MAX_TERMINOS];

    generarFibonacci(serie, n);
    cout << "Primeros " << n << " terminos de Fibonacci:\n";
    mostrarSerie(serie, n);
    return 0;
}

int leerCantidad() {
    int n;
    do {
        cout << "Cantidad de terminos (1-" << MAX_TERMINOS << "): ";
        cin >> n;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            n = 0;
        }
    } while (n < 1 || n > MAX_TERMINOS);
    return n;
}

void generarFibonacci(unsigned long long serie[], int n) {
    serie[0] = 0;
    if (n >= 2) serie[1] = 1;

    for (int i = 2; i < n; ++i)
        serie[i] = serie[i - 1] + serie[i - 2];
}

void mostrarSerie(const unsigned long long serie[], int n) {
    for (int i = 0; i < n; ++i)
        cout << serie[i] << (i + 1 < n ? ", " : "\n");
}
