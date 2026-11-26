#include <iostream>
#include <cmath>
using namespace std;

bool SISTEMA(double A, double B, double C, double D, double E, double F,
             double &X, double &Y) {
    double det = A * E - B * D;

    if (fabs(det) < 1e-12) {
        return false;
    }

    X = (B * F - C * E) / det;
    Y = (C * D - A * F) / det;
    return true;
}

int main() {
    double A, B, C, D, E, F, X, Y;

    cout << "Ingrese A, B, C, D, E y F: ";
    cin >> A >> B >> C >> D >> E >> F;

    if (SISTEMA(A, B, C, D, E, F, X, Y)) {
        cout << "X = " << X << "\nY = " << Y << '\n';
    } else {
        cout << "El sistema no tiene una solucion unica.\n";
    }
    return 0;
}
