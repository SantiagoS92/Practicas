// Ejercicio 15: Tres mejores notas, manteniendo nombres y notas asociados
#include <iostream>
#include <string>
#include <limits>
using namespace std;

const int MAX = 1000;

int leerCantidad();
void leerAlumnos(string nombres[], double notas[], int n);
void mostrarTresMejores(const string nombres[], const double notas[], int n);
void ordenarPorNotaDescendente(string nombres[], double notas[], int n);

int main() {
    int n = leerCantidad();
    string nombres[MAX];
    double notas[MAX];

    leerAlumnos(nombres, notas, n);
    ordenarPorNotaDescendente(nombres, notas, n);
    cout << "\nLos tres estudiantes con mejores notas:\n";
    mostrarTresMejores(nombres, notas, n);
    return 0;
}

int leerCantidad() {
    int n;
    do {
        cout << "Cantidad de estudiantes (3-" << MAX << "): ";
        cin >> n;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            n = 0;
        }
    } while (n < 3 || n > MAX);
    return n;
}

void leerAlumnos(string nombres[], double notas[], int n) {
    for (int i = 0; i < n; ++i) {
        cout << "\nNombre del estudiante " << i + 1 << ": ";
        getline(cin >> ws, nombres[i]);

        do {
            cout << "Nota de " << nombres[i] << " (0-100): ";
            cin >> notas[i];
            if (cin.fail()) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                notas[i] = -1;
            }
        } while (notas[i] < 0 || notas[i] > 100);
    }
}

void ordenarPorNotaDescendente(string nombres[], double notas[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - 1 - i; ++j) {
            if (notas[j] < notas[j + 1]) {
                double notaAux = notas[j];
                notas[j] = notas[j + 1];
                notas[j + 1] = notaAux;

                string nombreAux = nombres[j];
                nombres[j] = nombres[j + 1];
                nombres[j + 1] = nombreAux;
            }
        }
    }
}

void mostrarTresMejores(const string nombres[], const double notas[], int n) {
    for (int i = 0; i < 3 && i < n; ++i)
        cout << i + 1 << ". " << nombres[i] << " - " << notas[i] << '\n';
}
