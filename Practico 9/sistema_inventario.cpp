#include <iostream>
#include <string>
#include <sstream>
#include <limits>
using namespace std;

const int MAX_PRODUCTOS = 20;

void mostrarMenu();
bool leerEntero(string mensaje, int &valor);
void registrarProductos(string productos[], string marcas[], int cantidades[], int &n);
void registrarProducto(string productos[], string marcas[], int cantidades[], int &n);
void mostrarProducto(string productos[], string marcas[], int cantidades[], int indice);
void mostrarProductos(string productos[], string marcas[], int cantidades[], int n);
void buscarProductos(string productos[], string marcas[], int cantidades[], int n);
int buscarExacto(string productos[], string marcas[], int n, string nombre, string marca);
void actualizarStock(string productos[], string marcas[], int cantidades[], int n);
void registrarVenta(string productos[], string marcas[], int cantidades[], int n);
void reponerStock(string productos[], string marcas[], int cantidades[], int n);
string generarCodigo(string nombre);
void mostrarStockBajo(string productos[], string marcas[], int cantidades[], int n);
void buscarPorMarca(string productos[], string marcas[], int cantidades[], int n);
void corregirNombre(string productos[], string marcas[], int n);
void agregarPrefijo(string productos[], string marcas[], int n);
void quitarPrefijo(string productos[], string marcas[], int n);
void mostrarResumen(string productos[], string marcas[], int cantidades[], int n);

int main() {
    string productos[MAX_PRODUCTOS];
    string marcas[MAX_PRODUCTOS];
    int cantidades[MAX_PRODUCTOS];
    int n = 0;
    int opcion = 0;

    do {
        mostrarMenu();
        if (!leerEntero("Seleccione una opcion: ", opcion)) {
            cout << "Entrada no valida. Intente nuevamente.\\n";
            continue;
        }

        switch (opcion) {
            case 1:
                registrarProductos(productos, marcas, cantidades, n);
                break;
            case 2:
                mostrarProductos(productos, marcas, cantidades, n);
                break;
            case 3:
                buscarProductos(productos, marcas, cantidades, n);
                break;
            case 4:
                actualizarStock(productos, marcas, cantidades, n);
                break;
            case 5:
                registrarVenta(productos, marcas, cantidades, n);
                break;
            case 6:
                reponerStock(productos, marcas, cantidades, n);
                break;
            case 7:
                mostrarStockBajo(productos, marcas, cantidades, n);
                break;
            case 8:
                buscarPorMarca(productos, marcas, cantidades, n);
                break;
            case 9:
                corregirNombre(productos, marcas, n);
                break;
            case 10:
                mostrarResumen(productos, marcas, cantidades, n);
                break;
            case 0:
                cout << "Saliendo del sistema.\\n";
                break;
            default:
                cout << "Opcion fuera del menu.\\n";
        }
    } while (opcion != 0);

    return 0;
}

void mostrarMenu() {
    cout << "\\n========== SISTEMA DE INVENTARIO ==========\\n";
    cout << "1. Registrar productos\\n";
    cout << "2. Mostrar inventario\\n";
    cout << "3. Buscar producto por nombre parcial\\n";
    cout << "4. Actualizar stock\\n";
    cout << "5. Registrar venta\\n";
    cout << "6. Reponer existencias\\n";
    cout << "7. Alertas de stock bajo\\n";
    cout << "8. Consultar por marca\\n";
    cout << "9. Corregir nombre de producto\\n";
    cout << "10. Mostrar resumen\\n";
    cout << "0. Salir\\n";
    cout << "============================================\\n";
}

bool leerEntero(string mensaje, int &valor) {
    string linea;
    cout << mensaje;
    getline(cin, linea);

    if (linea.empty()) {
        return false;
    }

    stringstream ss(linea);
    char extra;
    if (!(ss >> valor) || (ss >> extra)) {
        return false;
    }
    return true;
}

void registrarProductos(string productos[], string marcas[], int cantidades[], int &n) {
    if (n >= MAX_PRODUCTOS) {
        cout << "El inventario alcanzo el limite de 20 productos.\\n";
        return;
    }

    int cantidadRegistros;
    int disponibles = MAX_PRODUCTOS - n;

    if (!leerEntero("Cuantos productos desea registrar (1 a " + to_string(disponibles) + "): ", cantidadRegistros)) {
        cout << "Cantidad no valida.\\n";
        return;
    }

    if (cantidadRegistros < 1 || cantidadRegistros > disponibles) {
        cout << "La cantidad supera la capacidad disponible o no es positiva.\\n";
        return;
    }

    for (int i = 0; i < cantidadRegistros; i++) {
        cout << "\\nRegistro " << i + 1 << " de " << cantidadRegistros << "\\n";
        registrarProducto(productos, marcas, cantidades, n);
    }
}

void registrarProducto(string productos[], string marcas[], int cantidades[], int &n) {
    string nombre, marca;
    int cantidad;

    cout << "Nombre del producto: ";
    getline(cin, nombre);
    cout << "Marca: ";
    getline(cin, marca);

    if (nombre.empty() || marca.empty() || nombre.length() < 3 || marca.length() < 3) {
        cout << "Nombre y marca son obligatorios y deben tener al menos 3 caracteres.\\n";
        return;
    }

    if (buscarExacto(productos, marcas, n, nombre, marca) != -1) {
        cout << "Ya existe un producto con ese nombre y marca.\\n";
        return;
    }

    if (!leerEntero("Cantidad disponible: ", cantidad) || cantidad < 0) {
        cout << "La cantidad debe ser un entero mayor o igual que cero. Registro cancelado.\\n";
        return;
    }

    productos[n] = nombre;
    marcas[n] = marca;
    cantidades[n] = cantidad;
    cout << "Producto registrado en el indice " << n << ".\\n";
    mostrarProducto(productos, marcas, cantidades, n);
    n++;
}

void mostrarProducto(string productos[], string marcas[], int cantidades[], int indice) {
    cout << "Indice: " << indice
         << " | Producto: " << productos[indice]
         << " | Marca: " << marcas[indice]
         << " | Stock: " << cantidades[indice] << "\\n";
}

void mostrarProductos(string productos[], string marcas[], int cantidades[], int n) {
    if (n == 0) {
        cout << "El inventario esta vacio.\\n";
        return;
    }

    cout << "\\n--------------- INVENTARIO ---------------\\n";
    for (int i = 0; i < n; i++) {
        mostrarProducto(productos, marcas, cantidades, i);
    }
    cout << "Total de productos registrados: " << n << "\\n";
}

void buscarProductos(string productos[], string marcas[], int cantidades[], int n) {
    if (n == 0) {
        cout << "No hay productos registrados.\\n";
        return;
    }

    string palabra;
    cout << "Ingrese una palabra o fragmento del nombre: ";
    getline(cin, palabra);

    if (palabra.empty()) {
        cout << "El criterio de busqueda no puede estar vacio.\\n";
        return;
    }

    int encontrados = 0;
    for (int i = 0; i < n; i++) {
        if (productos[i].find(palabra) != string::npos) {
            mostrarProducto(productos, marcas, cantidades, i);
            encontrados++;
        }
    }

    if (encontrados == 0) {
        cout << "No se encontraron coincidencias.\\n";
    } else {
        cout << "Coincidencias encontradas: " << encontrados << "\\n";
    }
}

int buscarExacto(string productos[], string marcas[], int n, string nombre, string marca) {
    for (int i = 0; i < n; i++) {
        if (productos[i].compare(nombre) == 0 && marcas[i].compare(marca) == 0) {
            return i;
        }
    }
    return -1;
}

void actualizarStock(string productos[], string marcas[], int cantidades[], int n) {
    string nombre, marca;
    int nuevoStock;

    cout << "Nombre exacto del producto: ";
    getline(cin, nombre);
    cout << "Marca exacta: ";
    getline(cin, marca);

    int indice = buscarExacto(productos, marcas, n, nombre, marca);
    if (indice == -1) {
        cout << "Producto no encontrado.\\n";
        return;
    }

    if (!leerEntero("Ingrese el nuevo stock (mayor o igual que cero): ", nuevoStock) || nuevoStock < 0) {
        cout << "Stock no valido. No se realizaron cambios.\\n";
        return;
    }

    int anterior = cantidades[indice];
    cantidades[indice] = nuevoStock;
    cout << "Stock actualizado: " << anterior << " -> " << cantidades[indice] << "\\n";
}

void registrarVenta(string productos[], string marcas[], int cantidades[], int n) {
    string nombre, marca;
    int unidades;

    cout << "Nombre exacto del producto: ";
    getline(cin, nombre);
    cout << "Marca exacta: ";
    getline(cin, marca);

    int indice = buscarExacto(productos, marcas, n, nombre, marca);
    if (indice == -1) {
        cout << "Producto no encontrado.\\n";
        return;
    }

    if (!leerEntero("Unidades a vender: ", unidades) || unidades <= 0) {
        cout << "La venta debe ser un entero mayor que cero. Stock sin cambios.\\n";
        return;
    }

    if (unidades > cantidades[indice]) {
        cout << "Stock insuficiente. Stock disponible: " << cantidades[indice] << ". No se realizo la venta.\\n";
        return;
    }

    cantidades[indice] -= unidades;
    cout << "Venta registrada. Se vendieron " << unidades
         << " unidades. Stock restante: " << cantidades[indice] << "\\n";
}

void reponerStock(string productos[], string marcas[], int cantidades[], int n) {
    string nombre, marca;
    int unidades;

    cout << "Ingrese nombre o fragmento del producto: ";
    getline(cin, nombre);
    cout << "Ingrese marca exacta: ";
    getline(cin, marca);

    if (nombre.empty() || marca.empty()) {
        cout << "Los criterios no pueden estar vacios.\\n";
        return;
    }

    int indice = -1;
    for (int i = 0; i < n; i++) {
        if (productos[i].find(nombre) != string::npos && marcas[i].compare(marca) == 0) {
            if (indice != -1) {
                cout << "Hay mas de una coincidencia. Use el nombre completo para identificar el producto.\\n";
                return;
            }
            indice = i;
        }
    }

    if (indice == -1) {
        cout << "Producto no encontrado.\\n";
        return;
    }

    if (!leerEntero("Unidades recibidas: ", unidades) || unidades <= 0) {
        cout << "La reposicion debe ser un entero mayor que cero. Stock sin cambios.\\n";
        return;
    }

    if (cantidades[indice] > numeric_limits<int>::max() - unidades) {
        cout << "La cantidad excede el limite numerico permitido.\\n";
        return;
    }

    int anterior = cantidades[indice];
    cantidades[indice] += unidades;
    cout << "Stock anterior: " << anterior
         << " | Recibido: " << unidades
         << " | Stock total: " << cantidades[indice] << "\\n";
}

string generarCodigo(string nombre) {
    if (nombre.length() < 3) {
        return "";
    }
    return nombre.substr(0, 3);
}

void mostrarStockBajo(string productos[], string marcas[], int cantidades[], int n) {
    int contador = 0;
    cout << "\\n----------- ALERTAS DE STOCK BAJO -----------\\n";

    for (int i = 0; i < n; i++) {
        if (cantidades[i] < 5) {
            cout << "ALERTA | Codigo: " << generarCodigo(productos[i])
                 << " | Producto: " << productos[i]
                 << " | Marca: " << marcas[i]
                 << " | Stock: " << cantidades[i] << "\\n";
            contador++;
        }
    }

    if (contador == 0) {
        cout << "No hay productos con menos de 5 unidades.\\n";
    }
    cout << "Productos con stock bajo: " << contador << "\\n";
}

void buscarPorMarca(string productos[], string marcas[], int cantidades[], int n) {
    string marca;
    cout << "Ingrese la marca exacta: ";
    getline(cin, marca);

    if (marca.empty()) {
        cout << "La marca no puede estar vacia.\\n";
        return;
    }

    int encontrados = 0;
    for (int i = 0; i < n; i++) {
        if (marcas[i].compare(marca) == 0) {
            mostrarProducto(productos, marcas, cantidades, i);
            encontrados++;
        }
    }

    if (encontrados == 0) {
        cout << "No existen productos registrados con esa marca.\\n";
    } else {
        cout << "Productos encontrados para " << marca << ": " << encontrados << "\\n";
    }
}

void corregirNombre(string productos[], string marcas[], int n) {
    string nombre, marca;
    cout << "Nombre exacto actual: ";
    getline(cin, nombre);
    cout << "Marca exacta: ";
    getline(cin, marca);

    int indice = buscarExacto(productos, marcas, n, nombre, marca);
    if (indice == -1) {
        cout << "Producto no encontrado.\\n";
        return;
    }

    int operacion;
    cout << "\\n1. Sustituir un fragmento\\n";
    cout << "2. Insertar prefijo PRO-\\n";
    cout << "3. Eliminar prefijo PRO-\\n";
    if (!leerEntero("Seleccione la operacion: ", operacion)) {
        cout << "Operacion no valida.\\n";
        return;
    }

    string anterior = productos[indice];

    if (operacion == 1) {
        string fragmento, reemplazo;
        cout << "Fragmento que desea sustituir: ";
        getline(cin, fragmento);
        cout << "Nuevo texto: ";
        getline(cin, reemplazo);

        if (fragmento.empty()) {
            cout << "El fragmento no puede estar vacio.\\n";
            return;
        }

        size_t posicion = productos[indice].find(fragmento);
        if (posicion == string::npos) {
            cout << "El fragmento no existe. Nombre sin cambios.\\n";
            return;
        }

        productos[indice].replace(posicion, fragmento.length(), reemplazo);
    } else if (operacion == 2) {
        if (productos[indice].find("PRO-") == 0) {
            cout << "El prefijo PRO- ya existe. No se duplicara.\\n";
            return;
        }
        productos[indice].insert(0, "PRO-");
    } else if (operacion == 3) {
        if (productos[indice].find("PRO-") != 0 || productos[indice].length() < 4) {
            cout << "El producto no tiene el prefijo PRO-. No se realizaron cambios.\\n";
            return;
        }
        productos[indice].erase(0, 4);
    } else {
        cout << "Operacion fuera de rango.\\n";
        return;
    }

    if (productos[indice].empty() || productos[indice].length() < 3) {
        productos[indice] = anterior;
        cout << "El nombre resultante debe tener al menos 3 caracteres. Cambio cancelado.\\n";
        return;
    }

    for (int i = 0; i < n; i++) {
        if (i != indice && productos[i].compare(productos[indice]) == 0 &&
            marcas[i].compare(marcas[indice]) == 0) {
            productos[indice] = anterior;
            cout << "El cambio generaria un registro duplicado. Cambio cancelado.\\n";
            return;
        }
    }

    cout << "Nombre anterior: " << anterior << "\\n";
    cout << "Nombre nuevo: " << productos[indice] << "\\n";
}

void agregarPrefijo(string productos[], string marcas[], int n) {
    string nombre, marca;
    cout << "Nombre exacto actual: ";
    getline(cin, nombre);
    cout << "Marca exacta: ";
    getline(cin, marca);

    int indice = buscarExacto(productos, marcas, n, nombre, marca);
    if (indice == -1) {
        cout << "Producto no encontrado.\\n";
        return;
    }

    if (productos[indice].find("PRO-") == 0) {
        cout << "El prefijo PRO- ya existe. No se duplicara.\\n";
        return;
    }

    string anterior = productos[indice];
    productos[indice].insert(0, "PRO-");

    for (int i = 0; i < n; i++) {
        if (i != indice && productos[i].compare(productos[indice]) == 0 &&
            marcas[i].compare(marcas[indice]) == 0) {
            productos[indice] = anterior;
            cout << "El cambio generaria un registro duplicado. Cambio cancelado.\\n";
            return;
        }
    }

    cout << "Nombre anterior: " << anterior
         << " | Nombre nuevo: " << productos[indice] << "\\n";
}

void quitarPrefijo(string productos[], string marcas[], int n) {
    string nombre, marca;
    cout << "Nombre exacto actual: ";
    getline(cin, nombre);
    cout << "Marca exacta: ";
    getline(cin, marca);

    int indice = buscarExacto(productos, marcas, n, nombre, marca);
    if (indice == -1) {
        cout << "Producto no encontrado.\\n";
        return;
    }

    if (productos[indice].find("PRO-") != 0 || productos[indice].length() < 4) {
        cout << "El producto no tiene el prefijo PRO-. No se realizaron cambios.\\n";
        return;
    }

    string anterior = productos[indice];
    productos[indice].erase(0, 4);

    if (productos[indice].empty() || productos[indice].length() < 3) {
        productos[indice] = anterior;
        cout << "El nombre resultante no es valido. Cambio cancelado.\\n";
        return;
    }

    for (int i = 0; i < n; i++) {
        if (i != indice && productos[i].compare(productos[indice]) == 0 &&
            marcas[i].compare(marcas[indice]) == 0) {
            productos[indice] = anterior;
            cout << "El cambio generaria un registro duplicado. Cambio cancelado.\\n";
            return;
        }
    }

    cout << "Nombre anterior: " << anterior
         << " | Nombre nuevo: " << productos[indice] << "\\n";
}

void mostrarResumen(string productos[], string marcas[], int cantidades[], int n) {
    if (n == 0) {
        cout << "No hay datos para mostrar en el resumen.\\n";
        return;
    }

    int totalUnidades = 0;
    int mayorIndice = 0;

    for (int i = 0; i < n; i++) {
        totalUnidades += cantidades[i];
        if (cantidades[i] > cantidades[mayorIndice]) {
            mayorIndice = i;
        }
    }

    cout << "\\n=============== RESUMEN ===============\\n";
    cout << "Productos distintos: " << n << "\\n";
    cout << "Total de unidades: " << totalUnidades << "\\n";
    cout << "Mayor stock: " << productos[mayorIndice]
         << " (" << marcas[mayorIndice] << ") con "
         << cantidades[mayorIndice] << " unidades.\\n";
    cout << "=======================================\\n";
}
