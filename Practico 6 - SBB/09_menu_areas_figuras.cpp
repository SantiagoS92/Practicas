#include <iostream>
#include <iomanip>
using namespace std;

double areaCuadrado(double lado) {
    return lado * lado;
}

double areaCirculo(double radio) {
    const double PI = 3.141592653589793;
    return PI * radio * radio;
}

double areaTriangulo(double base, double altura) {
    return (base * altura) / 2;
}

int main() {
    int opcion;
    double lado, radio, base, altura;

    cout << "CALCULO DE AREAS" << endl;
    cout << "1. Cuadrado" << endl;
    cout << "2. Circulo" << endl;
    cout << "3. Triangulo" << endl;
    cout << "Seleccione una opcion: ";
    cin >> opcion;

    cout << fixed << setprecision(2);

    switch (opcion) {
        case 1:
            cout << "Ingrese el lado: ";
            cin >> lado;
            if (lado < 0) {
                cout << "Medida no valida." << endl;
            } else {
                cout << "Area del cuadrado: " << areaCuadrado(lado) << endl;
            }
            break;

        case 2:
            cout << "Ingrese el radio: ";
            cin >> radio;
            if (radio < 0) {
                cout << "Medida no valida." << endl;
            } else {
                cout << "Area del circulo: " << areaCirculo(radio) << endl;
            }
            break;

        case 3:
            cout << "Ingrese la base y la altura: ";
            cin >> base >> altura;
            if (base < 0 || altura < 0) {
                cout << "Medidas no validas." << endl;
            } else {
                cout << "Area del triangulo: " << areaTriangulo(base, altura) << endl;
            }
            break;

        default:
            cout << "Opcion no valida." << endl;
    }

    return 0;
}
