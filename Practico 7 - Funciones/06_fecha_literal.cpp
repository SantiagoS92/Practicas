#include <iostream>
#include <string>
using namespace std;

void LITERAL(int dia, int mes, int anio) {
    const string meses[] = {
        "", "Enero", "Febrero", "Marzo", "Abril", "Mayo", "Junio",
        "Julio", "Agosto", "Septiembre", "Octubre", "Noviembre", "Diciembre"
    };

    if (anio >= 0 && anio <= 99) {
        anio += 1900;
    }

    if (mes < 1 || mes > 12 || dia < 1 || dia > 31) {
        cout << "Fecha no valida.\n";
        return;
    }

    cout << dia << " de " << meses[mes] << " de " << anio << '\n';
}

int main() {
    int dia, mes, anio;
    cout << "Ingrese dia, mes y anio: ";
    cin >> dia >> mes >> anio;
    LITERAL(dia, mes, anio);
    return 0;
}
