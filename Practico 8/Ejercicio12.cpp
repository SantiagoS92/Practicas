// Ejercicio 12: Eliminar duplicados conservando la primera aparicion
#include <iostream>
#include <limits>
using namespace std;

const int MAX = 1000;

int leerCantidad();
void leerVector(int v[], int n);
void mostrarVector(const int v[], int n);
bool yaExiste(const int v[], int n, int valor);
int eliminarDuplicados(const int a[], int n, int b[]);

int main() {
    int n = leerCantidad();
    int A[MAX], B[MAX];

    leerVector(A, n);
    int cantidadB = eliminarDuplicados(A, n, B);

    cout << "\nA original: "; mostrarVector(A, n);
    cout << "B sin duplicados: "; mostrarVector(B, cantidadB);
    cout << "Cantidad de elementos validos en B: " << cantidadB << '\n';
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

bool yaExiste(const int v[], int n, int valor) {
    for (int i = 0; i < n; ++i)
        if (v[i] == valor) return true;
    return false;
}

int eliminarDuplicados(const int a[], int n, int b[]) {
    int cantidadB = 0;
    for (int i = 0; i < n; ++i) {
        if (!yaExiste(b, cantidadB, a[i]))
            b[cantidadB++] = a[i];
    }
    return cantidadB;
}
