#include <iostream>
#include <cmath>
using namespace std;

void resolverSistema(double a, double b, double c,
                     double d, double e, double f) {
    double determinante = a * e - b * d;

    if (determinante != 0) {
        double x = (c * e - b * f) / determinante;
        double y = (a * f - c * d) / determinante;

        cout << "Sistema compatible determinado." << endl;
        cout << "X = " << x << endl;
        cout << "Y = " << y << endl;
    } else {
        double detX = c * e - b * f;
        double detY = a * f - c * d;

        if (detX == 0 && detY == 0) {
            cout << "Sistema compatible indeterminado: infinitas soluciones." << endl;
        } else {
            cout << "Sistema incompatible: no tiene solucion." << endl;
        }
    }
}

int main() {
    double a, b, c, d, e, f;

    cout << "Sistema: aX + bY = c" << endl;
    cout << "         dX + eY = f" << endl;
    cout << "Ingrese a, b, c, d, e y f: ";
    cin >> a >> b >> c >> d >> e >> f;

    resolverSistema(a, b, c, d, e, f);

    return 0;
}
