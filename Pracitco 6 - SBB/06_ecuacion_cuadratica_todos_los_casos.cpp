#include <iostream>
#include <cmath>
using namespace std;

void resolverTodosLosCasos(double a, double b, double c) {
    if (a == 0) {
        if (b == 0) {
            if (c == 0) {
                cout << "La ecuacion tiene infinitas soluciones." << endl;
            } else {
                cout << "La ecuacion no tiene solucion." << endl;
            }
        } else {
            cout << "Es una ecuacion lineal." << endl;
            cout << "x = " << -c / b << endl;
        }
        return;
    }

    double discriminante = b * b - 4 * a * c;

    if (discriminante > 0) {
        double x1 = (-b + sqrt(discriminante)) / (2 * a);
        double x2 = (-b - sqrt(discriminante)) / (2 * a);
        cout << "Dos soluciones reales diferentes:" << endl;
        cout << "x1 = " << x1 << endl;
        cout << "x2 = " << x2 << endl;
    } else if (discriminante == 0) {
        double x = -b / (2 * a);
        cout << "Una solucion real doble: x = " << x << endl;
    } else {
        double parteReal = -b / (2 * a);
        double parteImaginaria = sqrt(-discriminante) / (2 * a);
        cout << "Dos soluciones complejas:" << endl;
        cout << "x1 = " << parteReal << " + (" << parteImaginaria << ")i" << endl;
        cout << "x2 = " << parteReal << " - (" << parteImaginaria << ")i" << endl;
    }
}

int main() {
    double a, b, c;

    cout << "Ingrese los coeficientes a, b y c: ";
    cin >> a >> b >> c;

    resolverTodosLosCasos(a, b, c);

    return 0;
}
