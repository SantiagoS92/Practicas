#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

double REDONDEAR(double R, int n) {
    if (n < 0 || n > 15) {
        return R;
    }

    double factor = pow(10.0, n);
    return round(R * factor) / factor;
}

int main() {
    double R;
    int n;

    cout << "Ingrese el numero real: ";
    cin >> R;
    cout << "Ingrese la cantidad de decimales (0 a 15): ";
    cin >> n;

    if (n < 0 || n > 15) {
        cout << "Cantidad de decimales no valida.\n";
    } else {
        cout << fixed << setprecision(n) << REDONDEAR(R, n) << '\n';
    }
    return 0;
}
