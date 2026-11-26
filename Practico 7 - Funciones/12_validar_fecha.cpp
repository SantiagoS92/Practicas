#include <iostream>
using namespace std;

bool BISIESTO(int anio) {
    return (anio % 400 == 0) || (anio % 4 == 0 && anio % 100 != 0);
}

bool VALIDAR_FECHA(int dia, int mes, int anio) {
    if (anio < 1 || mes < 1 || mes > 12 || dia < 1) {
        return false;
    }

    int diasMes[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (mes == 2 && BISIESTO(anio)) {
        diasMes[1] = 29;
    }
    return dia <= diasMes[mes - 1];
}

int main() {
    int dia, mes, anio;
    cout << "Ingrese dia, mes y anio: ";
    cin >> dia >> mes >> anio;

    if (VALIDAR_FECHA(dia, mes, anio)) {
        cout << "Fecha valida.\n";
    } else {
        cout << "Fecha no valida.\n";
    }
    return 0;
}
