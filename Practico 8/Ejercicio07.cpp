// Ejercicio 07: Convertir un numero de 0 a 20 a letras
#include <iostream>
#include <string>
#include <limits>
using namespace std;

const int CANTIDAD = 21;
void leerNumero(int &numero);
void mostrarResultado(int numero, const string palabras[]);
string convertirALetras(int numero, const string palabras[]);

int main() {
    const string palabras[CANTIDAD] = {
        "CERO", "UNO", "DOS", "TRES", "CUATRO", "CINCO", "SEIS",
        "SIETE", "OCHO", "NUEVE", "DIEZ", "ONCE", "DOCE", "TRECE",
        "CATORCE", "QUINCE", "DIECISEIS", "DIECISIETE",
        "DIECIOCHO", "DIECINUEVE", "VEINTE"
    };

    int numero;
    leerNumero(numero);
    mostrarResultado(numero, palabras);
    return 0;
}

void leerNumero(int &numero) {
    do {
        cout << "Ingrese un entero entre 0 y 20: ";
        cin >> numero;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            numero = -1;
        }
    } while (numero < 0 || numero > 20);
}

void mostrarResultado(int numero, const string palabras[]) {
    cout << numero << " escrito en letras: "
         << convertirALetras(numero, palabras) << '\n';
}

string convertirALetras(int numero, const string palabras[]) {
    if (numero < 0 || numero > 20) return "FUERA DE RANGO";
    return palabras[numero];
}

/*
Analisis para ampliar el rango:
- 21 a 29: combinar "VEINTI" con la unidad (VEINTIUNO, VEINTIDOS...).
- 30 a 99: usar decenas y unidades, agregando " Y " cuando corresponda
  (TREINTA Y UNO). Las decenas exactas se consultan en otro arreglo.
- 100 y 101: agregar reglas especiales para CIEN/CIENTO UNO.
*/
