// Ejercicio 01: Valor máximo
#include <iostream>
#include <limits>
using namespace std;

const int MAX = 1000;

int leerCantidad();
void leerVector(double v[], int n);
void mostrarVector(const double v[], int n);
double obtenerMaximo(const double v[], int n);

int main() {
    int n = leerCantidad();
    double datos[MAX];

    leerVector(datos, n);
    cout << "\nVector ingresado: ";
    mostrarVector(datos, n);
    cout << "Valor maximo: " << obtenerMaximo(datos, n) << '\n';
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

double obtenerMaximo(const double v[], int n) {
    double mayor = v[0]; // n siempre es mayor que cero.
    for (int i = 1; i < n; ++i)
        if (v[i] > mayor) mayor = v[i];
    return mayor;
}
