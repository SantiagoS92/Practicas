// Ejercicio 14: Ordenamiento ascendente mediante metodo burbuja
#include <iostream>
#include <limits>
using namespace std;

const int MAX = 1000;

int leerCantidad();
void leerVector(double v[], int n);
void mostrarVector(const double v[], int n);
void ordenarBurbuja(double v[], int n);

int main() {
    int n = leerCantidad();
    double datos[MAX];

    leerVector(datos, n);
    cout << "\nAntes de ordenar: "; mostrarVector(datos, n);
    ordenarBurbuja(datos, n);
    cout << "Despues de ordenar: "; mostrarVector(datos, n);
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

void ordenarBurbuja(double v[], int n) {
    for (int pasada = 0; pasada < n - 1; ++pasada) {
        bool huboIntercambio = false;
        for (int j = 0; j < n - 1 - pasada; ++j) {
            if (v[j] > v[j + 1]) {
                double auxiliar = v[j];
                v[j] = v[j + 1];
                v[j + 1] = auxiliar;
                huboIntercambio = true;
            }
        }
        if (!huboIntercambio) break; // Ya esta ordenado.
    }
}
