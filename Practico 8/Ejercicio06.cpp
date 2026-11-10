// Ejercicio 06: Promedios de grupos de tres elementos consecutivos
#include <iostream>
#include <limits>
using namespace std;

const int MAX = 1000;

int leerCantidad();
void leerVector(double v[], int n);
void mostrarVector(const double v[], int n);
void calcularPromediosTres(const double a[], double p[], int n);

int main() {
    int n = leerCantidad();
    double A[MAX], promedios[MAX - 2];

    leerVector(A, n);
    calcularPromediosTres(A, promedios, n);

    cout << "\nVector A: ";
    mostrarVector(A, n);
    cout << "Promedios consecutivos: ";
    mostrarVector(promedios, n - 2);
    return 0;
}

int leerCantidad() {
    int n;
    do {
        cout << "Cantidad de elementos (3-" << MAX << "): ";
        cin >> n;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            n = 0;
        }
    } while (n < 3 || n > MAX);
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

void calcularPromediosTres(const double a[], double p[], int n) {
    for (int i = 0; i < n - 2; ++i)
        p[i] = (a[i] + a[i + 1] + a[i + 2]) / 3.0;
}
