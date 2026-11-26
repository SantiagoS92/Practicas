#include <iostream>
#include <iomanip>
using namespace std;

double calcularSubtotal(int cantidad, double precio) {
    return cantidad * precio;
}

int main() {
    int hamburguesas, queso, papas, sodas;
    double subtotal1, subtotal2, subtotal3, subtotal4, total;

    cout << "Cantidad de hamburguesas (Bs. 3): ";
    cin >> hamburguesas;

    cout << "Cantidad de hamburguesas con queso (Bs. 5): ";
    cin >> queso;

    cout << "Cantidad de papas fritas (Bs. 2): ";
    cin >> papas;

    cout << "Cantidad de sodas (Bs. 2.50): ";
    cin >> sodas;

    if (hamburguesas < 0 || queso < 0 || papas < 0 || sodas < 0) {
        cout << "Las cantidades no pueden ser negativas." << endl;
        return 0;
    }

    subtotal1 = calcularSubtotal(hamburguesas, 3.00);
    subtotal2 = calcularSubtotal(queso, 5.00);
    subtotal3 = calcularSubtotal(papas, 2.00);
    subtotal4 = calcularSubtotal(sodas, 2.50);
    total = subtotal1 + subtotal2 + subtotal3 + subtotal4;

    cout << fixed << setprecision(2);
    cout << "\nITEM                         CANTIDAD     TOTAL PARCIAL" << endl;
    cout << "Hamburguesas                 " << setw(6) << hamburguesas
         << "       Bs. " << subtotal1 << endl;
    cout << "Hamburguesas con queso       " << setw(6) << queso
         << "       Bs. " << subtotal2 << endl;
    cout << "Papas fritas                 " << setw(6) << papas
         << "       Bs. " << subtotal3 << endl;
    cout << "Soda                         " << setw(6) << sodas
         << "       Bs. " << subtotal4 << endl;
    cout << "TOTAL                                   Bs. " << total << endl;

    return 0;
}
