#include <iostream>
#include <iomanip>
using namespace std;

double calcularNotaFinal(double parcial1, double parcial2,
                         double practico, double examenFinal,
                         int faltas) {
    double promedioParciales = (parcial1 + parcial2) / 2.0;
    double notaFinalExamen = examenFinal;

    if (faltas > 9) {
        notaFinalExamen = 0;
    }

    return promedioParciales * 0.40 +
           practico * 0.20 +
           notaFinalExamen * 0.40;
}

int main() {
    char continuar;

    do {
        double parcial1, parcial2, practico, examenFinal;
        int faltas;
        double notaFinal;

        cout << "\nIngrese la nota del primer parcial: ";
        cin >> parcial1;

        cout << "Ingrese la nota del segundo parcial: ";
        cin >> parcial2;

        cout << "Ingrese la nota del examen practico: ";
        cin >> practico;

        cout << "Ingrese la nota del examen final: ";
        cin >> examenFinal;

        cout << "Ingrese la cantidad de faltas: ";
        cin >> faltas;

        if (parcial1 < 0 || parcial1 > 100 ||
            parcial2 < 0 || parcial2 > 100 ||
            practico < 0 || practico > 100 ||
            examenFinal < 0 || examenFinal > 100 ||
            faltas < 0) {
            cout << "Datos no validos. Las notas deben estar entre 0 y 100." << endl;
        } else {
            notaFinal = calcularNotaFinal(parcial1, parcial2,
                                          practico, examenFinal, faltas);

            cout << fixed << setprecision(2);
            cout << "Promedio final: " << notaFinal << endl;

            if (faltas > 9) {
                cout << "El examen final fue anulado por exceso de faltas." << endl;
            }

            if (notaFinal >= 51) {
                cout << "APROBADO" << endl;
            } else {
                cout << "REPROBADO" << endl;
            }
        }

        cout << "Desea calcular la nota de otro alumno? (s/n): ";
        cin >> continuar;

    } while (continuar == 's' || continuar == 'S');

    return 0;
}
