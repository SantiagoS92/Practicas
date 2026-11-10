// Ejercicio 04: Invertir en un segundo vector (A se conserva)
#include <iostream>
#include <limits>
using namespace std;

const int MAX = 1000;

int leerCantidad();
void leerVector(double v[], int n);
void mostrarVector(const double v[], int n);
void crearInvertido(const double a[], double b[], int n);

int main() {
    int n = leerCantidad();
    double A[MAX], B[MAX];

    cout << "Ingrese los elementos de A:\n";
    leerVector(A, n);
    crearInvertido(A, B, n);

    cout << "\nA original: ";
    mostrarVector(A, n);
    cout << "B invertido: ";
    mostrarVector(B, n);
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
        cout << "Elemento [" << i << "]: ";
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

void crearInvertido(const double a[], double b[], int n) {
    for (int i = 0; i < n; ++i) b[i] = a[n - 1 - i];
}
