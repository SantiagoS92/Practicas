// Ejercicio 10: Intercalar dos vectores ordenados ascendentemente
#include <iostream>
#include <limits>
using namespace std;

const int MAX = 1000;

int leerCantidad(const char nombre[]);
void leerVector(double v[], int n, const char nombre[]);
void mostrarVector(const double v[], int n);
bool estaOrdenado(const double v[], int n);
void intercalarOrdenados(const double a[], int n, const double b[], int m,
                         double c[]);

int main() {
    int n = leerCantidad("A");
    int m = leerCantidad("B");
    double A[MAX], B[MAX], C[2 * MAX];

    cout << "Ingrese A en orden ascendente:\n";
    leerVector(A, n, "A");
    while (!estaOrdenado(A, n)) {
        cout << "A no esta ordenado. Ingrese nuevamente sus elementos:\n";
        leerVector(A, n, "A");
    }

    cout << "Ingrese B en orden ascendente:\n";
    leerVector(B, m, "B");
    while (!estaOrdenado(B, m)) {
        cout << "B no esta ordenado. Ingrese nuevamente sus elementos:\n";
        leerVector(B, m, "B");
    }

    intercalarOrdenados(A, n, B, m, C);
    cout << "\nA: "; mostrarVector(A, n);
    cout << "B: "; mostrarVector(B, m);
    cout << "C ordenado: "; mostrarVector(C, n + m);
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

bool estaOrdenado(const double v[], int n) {
    for (int i = 1; i < n; ++i)
        if (v[i] < v[i - 1]) return false;
    return true;
}

void intercalarOrdenados(const double a[], int n, const double b[], int m,
                         double c[]) {
    int i = 0, j = 0, k = 0;
    while (i < n && j < m) {
        if (a[i] <= b[j]) c[k++] = a[i++];
        else c[k++] = b[j++];
    }
    while (i < n) c[k++] = a[i++];
    while (j < m) c[k++] = b[j++];
}
