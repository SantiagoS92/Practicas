#include <iostream>
#include <iomanip>
using namespace std;

int convertirASegundos(int h, int m, int s) {
    return h * 3600 + m * 60 + s;
}

void calcularDiferencia(int h1, int m1, int s1,
                        int h2, int m2, int s2) {
    int diferencia = convertirASegundos(h2, m2, s2) -
                     convertirASegundos(h1, m1, s1);

    int horas = diferencia / 3600;
    int minutos = (diferencia % 3600) / 60;
    int segundos = diferencia % 60;

    cout << "Tiempo transcurrido: "
         << horas << ":"
         << setw(2) << setfill('0') << minutos << ":"
         << setw(2) << setfill('0') << segundos << endl;
}

bool horarioValido(int h, int m, int s) {
    return h >= 0 && h < 24 &&
           m >= 0 && m < 60 &&
           s >= 0 && s < 60;
}

int main() {
    int h1, m1, s1, h2, m2, s2;

    cout << "Ingrese el primer horario (hora minuto segundo): ";
    cin >> h1 >> m1 >> s1;

    cout << "Ingrese el segundo horario (hora minuto segundo): ";
    cin >> h2 >> m2 >> s2;

    if (!horarioValido(h1, m1, s1) ||
        !horarioValido(h2, m2, s2)) {
        cout << "Horario no valido." << endl;
    } else if (convertirASegundos(h1, m1, s1) >
               convertirASegundos(h2, m2, s2)) {
        cout << "El primer horario debe ser anterior al segundo." << endl;
    } else {
        calcularDiferencia(h1, m1, s1, h2, m2, s2);
    }

    return 0;
}
