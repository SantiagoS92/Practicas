// Ejercicio 09: Concatenar dos vectores
#include <iostream>
#include <limits>
using namespace std;

const int MAX = 1000;

int leerCantidad(const char nombre[]);
void leerVector(double v[], int n, const char nombre[]);
void mostrarVector(const double v[], int n);
void concatenar(const double a[], int n, const double b[], int m,
                double c[]);

int main() {
    int n = leerCantidad("A");
    int m = leerCantidad("B");
    double A[MAX], B[MAX], C[2 * MAX];

    leerVector(A, n, "A");
    leerVector(B, m, "B");
    concatenar(A, n, B, m, C);

    cout << "\nA: "; mostrarVector(A, n);
    cout << "B: "; mostrarVector(B, m);
    cout << "C = A seguido de B: "; mostrarVector(C, n + m);
    return 0;
}

int leerCantidad(const char nombre[]) {
    int n;
    do {
        cout << "Cantidad de elementos de " << nombre << " (1-" << MAX << "): ";
        cin >> n;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            n = 0;
        }
    } while (n < 1 || n > MAX);
    return n;
}

void leerVector(double v[], int n, const char nombre[]) {
    for (int i = 0; i < n; ++i) {
        cout << nombre << "[" << i << "]: ";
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

void concatenar(const double a[], int n, const double b[], int m,
                double c[]) {
    for (int i = 0; i < n; ++i) c[i] = a[i];
    for (int j = 0; j < m; ++j) c[n + j] = b[j];
}
