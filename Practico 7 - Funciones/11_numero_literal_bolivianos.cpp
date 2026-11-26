#include <iostream>
#include <string>
#include <cmath>
#include <iomanip>
#include <sstream>
using namespace std;

string unidades(int n) {
    const string u[] = {"cero", "uno", "dos", "tres", "cuatro", "cinco",
                        "seis", "siete", "ocho", "nueve"};
    return u[n];
}

string dosCifras(int n) {
    const string especiales[] = {
        "diez", "once", "doce", "trece", "catorce", "quince",
        "dieciseis", "diecisiete", "dieciocho", "diecinueve", "veinte",
        "veintiuno", "veintidos", "veintitres", "veinticuatro",
        "veinticinco", "veintiseis", "veintisiete", "veintiocho", "veintinueve"
    };
    const string decenas[] = {"", "", "veinte", "treinta", "cuarenta",
                              "cincuenta", "sesenta", "setenta", "ochenta", "noventa"};

    if (n < 10) return unidades(n);
    if (n <= 29) return especiales[n - 10];
    int d = n / 10;
    int u = n % 10;
    if (u == 0) return decenas[d];
    return decenas[d] + " y " + unidades(u);
}

string tresCifras(int n) {
    const string centenas[] = {"", "ciento", "doscientos", "trescientos",
                               "cuatrocientos", "quinientos", "seiscientos",
                               "setecientos", "ochocientos", "novecientos"};
    if (n == 100) return "cien";
    int c = n / 100;
    int resto = n % 100;
    if (c == 0) return dosCifras(resto);
    if (resto == 0) return centenas[c];
    return centenas[c] + " " + dosCifras(resto);
}

string numeroLiteral(int n) {
    if (n == 0) return "cero";
    if (n < 0 || n > 9999) return "";

    if (n < 1000) return tresCifras(n);

    int miles = n / 1000;
    int resto = n % 1000;
    string resultado;

    if (miles == 1) resultado = "mil";
    else resultado = unidades(miles) + " mil";

    if (resto != 0) resultado += " " + tresCifras(resto);
    return resultado;
}

string LITERAL_DINERO(double R) {
    if (R < 0 || R > 9999.99) return "";

    long long centavosTotales = llround(R * 100.0);
    int entero = static_cast<int>(centavosTotales / 100);
    int centavos = static_cast<int>(centavosTotales % 100);

    string texto = numeroLiteral(entero);
    if (texto.empty()) return "";

    if (entero == 1) texto += " boliviano ";
    else texto += " bolivianos ";

    ostringstream salida;
    salida << texto << setw(2) << setfill('0') << centavos << "/100";
    return salida.str();
}

int main() {
    double R;
    cout << "Ingrese el monto en bolivianos (maximo 9999.99): ";
    cin >> R;

    string resultado = LITERAL_DINERO(R);
    if (resultado.empty()) {
        cout << "Monto fuera del rango permitido.\n";
    } else {
        cout << resultado << '\n';
    }
    return 0;
}
