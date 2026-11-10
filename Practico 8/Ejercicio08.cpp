// Ejercicio 08: Mayor diferencia absoluta entre consecutivos
#include <iostream>
#include <limits>
using namespace std;

const int MAX = 1000;

int leerCantidad();
void leerVector(double v[], int n);
void mostrarVector(const double v[], int n);
double diferenciaAbsoluta(double a, double b);
void buscarMayorDiferencia(const double v[], int n, double &mayor,
                           double &elemento1, double &elemento2);

int main() {
    int n = leerCantidad();
    double datos[MAX], mayor, x, y;

    leerVector(datos, n);
    buscarMayorDiferencia(datos, n, mayor, x, y);

    cout << "\nVector: ";
    mostrarVector(datos, n);
    cout << "Mayor diferencia absoluta: " << mayor << '\n';
    cout << "Elementos consecutivos que la producen: " << x
         << " y " << y << '\n';
    return 0;
}

int leerCantidad() {
    int n;
    do {
        cout << "Cantidad de elementos (2-" << MAX << "): ";
        cin >> n;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            n = 0;
        }
    } while (n < 2 || n > MAX);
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

double diferenciaAbsoluta(double a, double b) {
    double diferencia = a - b;
    return (diferencia < 0) ? -diferencia : diferencia;
}

void buscarMayorDiferencia(const double v[], int n, double &mayor,
                           double &elemento1, double &elemento2) {
    mayor = diferenciaAbsoluta(v[1], v[0]);
    elemento1 = v[0];
    elemento2 = v[1];

    for (int i = 1; i < n - 1; ++i) {
        double actual = diferenciaAbsoluta(v[i + 1], v[i]);
        if (actual > mayor) {
            mayor = actual;
            elemento1 = v[i];
            elemento2 = v[i + 1];
        }
    }
}
