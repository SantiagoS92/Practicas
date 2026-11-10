// Ejercicio 11: Contar positivos, negativos y ceros
#include <iostream>
#include <limits>
using namespace std;

const int MAX = 1000;

int leerCantidad();
void leerVector(double v[], int n);
void mostrarVector(const double v[], int n);
void contarSignos(const double v[], int n, int &positivos,
                  int &negativos, int &ceros);

int main() {
    int n = leerCantidad();
    double datos[MAX];
    int positivos, negativos, ceros;

    leerVector(datos, n);
    contarSignos(datos, n, positivos, negativos, ceros);

    cout << "\nVector: "; mostrarVector(datos, n);
    cout << "Positivos: " << positivos << '\n';
    cout << "Negativos: " << negativos << '\n';
    cout << "Ceros: " << ceros << '\n';
    return 0;
}

int leerCantidad() {
    int n;
    do {
        cout << "Cantidad de elementos (1-" << MAX << "): ";
        cin >> n;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            n = 0;
        }
    } while (n < 1 || n > MAX);
    return n;
}

void leerVector(double v[], int n) {
    for (int i = 0; i < n; ++i) {
        cout << "Numero [" << i << "]: ";
        while (!(cin >> v[i])) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Ingrese un numero valido: ";
        }
    }
}

void mostrarVector(const double v[], int n) {
    cout << "[ ";
    for (int i = 0; i < n; ++i) cout << v[i] << (i + 1 < n ? ", " : " ");
    cout << "]\n";
}

void contarSignos(const double v[], int n, int &positivos,
                  int &negativos, int &ceros) {
    positivos = negativos = ceros = 0;
    for (int i = 0; i < n; ++i) {
        if (v[i] > 0) ++positivos;
        else if (v[i] < 0) ++negativos;
        else ++ceros;
    }
}
