// Ejercicio 16: Menu de gestion de alumnos con arreglos paralelos
#include <iostream>
#include <string>
#include <limits>
using namespace std;

const int MAX = 100;

void mostrarMenu();
int leerOpcion();
void registrarAlumno(string nombres[], double notas[], int &cantidad);
void listarAlumnos(const string nombres[], const double notas[], int cantidad);
void ordenarAlfabeticamente(string nombres[], double notas[], int cantidad);
void mostrarNotaMasAlta(const string nombres[], const double notas[], int cantidad);
double calcularPromedio(const double notas[], int cantidad);

int main() {
    string nombres[MAX];
    double notas[MAX];
    int cantidad = 0;
    int opcion;

    do {
        mostrarMenu();
        opcion = leerOpcion();

        switch (opcion) {
            case 1:
                registrarAlumno(nombres, notas, cantidad);
                break;
            case 2:
                listarAlumnos(nombres, notas, cantidad);
                break;
            case 3:
                if (cantidad == 0) cout << "La lista esta vacia.\n";
                else {
                    ordenarAlfabeticamente(nombres, notas, cantidad);
                    cout << "Alumnos ordenados alfabeticamente.\n";
                }
                break;
            case 4:
                mostrarNotaMasAlta(nombres, notas, cantidad);
                break;
            case 5:
                if (cantidad == 0) cout << "No hay notas para promediar.\n";
                else cout << "Promedio general: "
                          << calcularPromedio(notas, cantidad) << '\n';
                break;
            case 6:
                cout << "Saliendo del programa.\n";
                break;
            default:
                cout << "Opcion no valida. Elija entre 1 y 6.\n";
        }
        cout << '\n';
    } while (opcion != 6);

    return 0;
}

void mostrarMenu() {
    cout << "===== MENU DE GESTION DE ALUMNOS =====\n"
         << "1) Registrar alumno y nota\n"
         << "2) Listar alumnos\n"
         << "3) Ordenar alfabeticamente por nombre\n"
         << "4) Mostrar alumno(s) con la nota mas alta\n"
         << "5) Calcular el promedio de notas\n"
         << "6) Salir\n";
}

int leerOpcion() {
    int opcion;
    cout << "Seleccione una opcion: ";
    if (!(cin >> opcion)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return -1;
    }
    return opcion;
}

void registrarAlumno(string nombres[], double notas[], int &cantidad) {
    if (cantidad >= MAX) {
        cout << "No hay espacio: se alcanzo la capacidad maxima.\n";
        return;
    }

    cout << "Nombre del alumno: ";
    getline(cin >> ws, nombres[cantidad]);

    double nota;
    do {
        cout << "Nota (0-100): ";
        if (!(cin >> nota)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            nota = -1;
        }
    } while (nota < 0 || nota > 100);

    notas[cantidad] = nota;
    ++cantidad;
    cout << "Alumno registrado correctamente.\n";
}

void listarAlumnos(const string nombres[], const double notas[], int cantidad) {
    if (cantidad == 0) {
        cout << "La lista esta vacia.\n";
        return;
    }
    cout << "\n--- Alumnos registrados ---\n";
    for (int i = 0; i < cantidad; ++i)
        cout << i + 1 << ". " << nombres[i] << " - Nota: " << notas[i] << '\n';
}

void ordenarAlfabeticamente(string nombres[], double notas[], int cantidad) {
    for (int i = 0; i < cantidad - 1; ++i) {
        for (int j = 0; j < cantidad - 1 - i; ++j) {
            if (nombres[j] > nombres[j + 1]) {
                string nombreAux = nombres[j];
                nombres[j] = nombres[j + 1];
                nombres[j + 1] = nombreAux;

                double notaAux = notas[j];
                notas[j] = notas[j + 1];
                notas[j + 1] = notaAux;
            }
        }
    }
}

void mostrarNotaMasAlta(const string nombres[], const double notas[], int cantidad) {
    if (cantidad == 0) {
        cout << "No hay alumnos registrados.\n";
        return;
    }

    double mayor = notas[0];
    for (int i = 1; i < cantidad; ++i)
        if (notas[i] > mayor) mayor = notas[i];

    cout << "Nota mas alta: " << mayor << '\n';
    cout << "Alumno(s) con esa nota:\n";
    for (int i = 0; i < cantidad; ++i)
        if (notas[i] == mayor) cout << "- " << nombres[i] << '\n';
}

double calcularPromedio(const double notas[], int cantidad) {
    double suma = 0.0;
    for (int i = 0; i < cantidad; ++i) suma += notas[i];
    return suma / cantidad;
}
