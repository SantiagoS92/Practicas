// Ejercicio 05: Determinar si un vector es capicua
#include <iostream>
#include <limits>
using namespace std;

const int MAX = 1000;

int leerCantidad();
void leerVector(int v[], int n);
void mostrarVector(const int v[], int n);
bool esCapicua(const int v[], int n);

int main() {
    int n = leerCantidad();
    int datos[MAX];

    leerVector(datos, n);
    cout << "\nVector: ";
    mostrarVector(datos, n);
    if (esCapicua(datos, n))
        cout << "El vector ES capicua.\n";
    else
        cout << "El vector NO es capicua.\n";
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

bool esCapicua(const int v[], int n) {
    for (int i = 0; i < n / 2; ++i)
        if (v[i] != v[n - 1 - i]) return false;
    return true;
}
