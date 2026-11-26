#include <iostream>
#include <cstdlib>
using namespace std;

bool BISIESTO(int anio) {
    return (anio % 400 == 0) || (anio % 4 == 0 && anio % 100 != 0);
}

bool VALIDAR_FECHA(int dia, int mes, int anio) {
    if (anio < 1 || mes < 1 || mes > 12 || dia < 1) return false;

    int diasMes[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (mes == 2 && BISIESTO(anio)) diasMes[1] = 29;
    return dia <= diasMes[mes - 1];
}

long long DIAS_DESDE_ORIGEN(int dia, int mes, int anio) {
    anio -= (mes <= 2);
    long long era = (anio >= 0 ? anio : anio - 399) / 400;
    unsigned long long anioEra = static_cast<unsigned long long>(anio - era * 400);
    unsigned long long mesAjustado = static_cast<unsigned long long>(mes + (mes > 2 ? -3 : 9));
    unsigned long long diaAnio = (153 * mesAjustado + 2) / 5 + dia - 1;
    unsigned long long diaEra = anioEra * 365 + anioEra / 4 - anioEra / 100 + diaAnio;
    return era * 146097 + static_cast<long long>(diaEra);
}

long long DIAS_TRANSCURRIDOS(int d1, int m1, int a1, int d2, int m2, int a2) {
    return llabs(DIAS_DESDE_ORIGEN(d2, m2, a2) - DIAS_DESDE_ORIGEN(d1, m1, a1));
}

int main() {
    int d1, m1, a1, d2, m2, a2;

    cout << "Ingrese la primera fecha (dia mes anio): ";
    cin >> d1 >> m1 >> a1;
    cout << "Ingrese la segunda fecha (dia mes anio): ";
    cin >> d2 >> m2 >> a2;

    if (!VALIDAR_FECHA(d1, m1, a1) || !VALIDAR_FECHA(d2, m2, a2)) {
        cout << "Una o ambas fechas no son validas.\n";
    } else {
        cout << "Dias transcurridos: "
             << DIAS_TRANSCURRIDOS(d1, m1, a1, d2, m2, a2) << '\n';
    }
    return 0;
}
