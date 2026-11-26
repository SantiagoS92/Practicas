#include <iostream>
#include <cmath>
using namespace std;

void resolverEcuacion(double a, double b, double c) {
    if (a == 0) {
        cout << "No es una ecuacion cuadratica porque a es cero." << endl;
        return;
    }

    double discriminante = b * b - 4 * a * c;

    if (discriminante < 0) {
        cout << "La ecuacion no tiene soluciones reales." << endl;
    } else {
        double x1 = (-b + sqrt(discriminante)) / (2 * a);
        double x2 = (-b - sqrt(discriminante)) / (2 * a);

        cout << "x1 = " << x1 << endl;
        cout << "x2 = " << x2 << endl;
    }
}

int main() {
    double a, b, c;

    cout << "Ingrese los valores de a, b y c: ";
    cin >> a >> b >> c;

    resolverEcuacion(a, b, c);

    return 0;
}
