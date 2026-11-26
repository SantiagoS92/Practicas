#include <iostream>
using namespace std;

string obtenerEstacion(int dia, int mes) {
    if ((mes == 9 && dia >= 21) || mes == 10 || mes == 11 ||
        (mes == 12 && dia < 21)) {
        return "Primavera";
    } else if ((mes == 12 && dia >= 21) || mes == 1 || mes == 2 ||
               (mes == 3 && dia < 21)) {
        return "Verano";
    } else if ((mes == 3 && dia >= 21) || mes == 4 || mes == 5 ||
               (mes == 6 && dia < 21)) {
        return "Otono";
    } else {
        return "Invierno";
    }
}

bool fechaValida(int dia, int mes) {
    int diasMes[] = {0, 31, 29, 31, 30, 31, 30,
                     31, 31, 30, 31, 30, 31};

    return mes >= 1 && mes <= 12 &&
           dia >= 1 && dia <= diasMes[mes];
}

int main() {
    int dia, mes, anio;

    cout << "Ingrese dia, mes y anio: ";
    cin >> dia >> mes >> anio;

    if (!fechaValida(dia, mes) || anio <= 0) {
        cout << "Fecha no valida." << endl;
    } else {
        cout << "Estacion: " << obtenerEstacion(dia, mes) << endl;
    }

    return 0;
}
