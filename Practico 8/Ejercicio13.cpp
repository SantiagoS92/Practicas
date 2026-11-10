// Ejercicio 13: Invertir el mismo vector, sin vector auxiliar
#include <iostream>
#include <limits>
using namespace std;

const int MAX = 1000;

int leerCantidad();
void leerVector(int v[], int n);
void mostrarVector(const int v[], int n);
void invertirEnSitio(int v[], int n);

int main() {
    int n = leerCantidad();
    int datos[MAX];

    leerVector(datos, n);
    cout << "\nAntes de invertir: "; mostrarVector(datos, n);
    invertirEnSitio(datos, n);
    cout << "Despues de invertir: "; mostrarVector(datos, n);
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

void leerVector(int v[], int n) {
    for (int i = 0; i < n; ++i) {
        cout << "Entero [" << i << "]: ";
        while (!(cin >> v[i])) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Ingrese un entero valido: ";
        }
    }
}

void mostrarVector(const int v[], int n) {
    cout << "[ ";
    for (int i = 0; i < n; ++i) cout << v[i] << (i + 1 < n ? ", " : " ");
    cout << "]\n";
}

void invertirEnSitio(int v[], int n) {
    for (int i = 0; i < n / 2; ++i) {
        int auxiliar = v[i];
        v[i] = v[n - 1 - i];
        v[n - 1 - i] = auxiliar;
    }
}
