#include <iostream>
#include <cmath>
#include <complex>
using namespace std;

void CUADRATICA(double a, double b, double c) {
    const double eps = 1e-12;

    if (fabs(a) < eps) {
        if (fabs(b) < eps) {
            if (fabs(c) < eps) {
                cout << "La ecuacion tiene infinitas soluciones.\n";
            } else {
                cout << "La ecuacion no tiene solucion.\n";
            }
        } else {
            cout << "Ecuacion lineal. X = " << -c / b << '\n';
        }
        return;
    }

    double discriminante = b * b - 4 * a * c;

    if (discriminante > eps) {
        double x1 = (-b + sqrt(discriminante)) / (2 * a);
        double x2 = (-b - sqrt(discriminante)) / (2 * a);
        cout << "Dos raices reales distintas:\n";
        cout << "X1 = " << x1 << "\nX2 = " << x2 << '\n';
    } else if (fabs(discriminante) <= eps) {
        double x = -b / (2 * a);
        cout << "Raiz doble: X = " << x << '\n';
    } else {
        complex<double> raiz1(-b / (2 * a), sqrt(-discriminante) / (2 * a));
        complex<double> raiz2(-b / (2 * a), -sqrt(-discriminante) / (2 * a));
        cout << "Dos raices complejas:\n";
        cout << "X1 = " << raiz1 << "\nX2 = " << raiz2 << '\n';
    }
}

int main() {
    double a, b, c;
    cout << "Ingrese a, b y c: ";
    cin >> a >> b >> c;
    CUADRATICA(a, b, c);
    return 0;
}
