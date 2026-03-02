//
// Created by mcarl on 1/03/2026.
//

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main() {

    // Datos
    string nombreCliente;
    string nombreEstudiante = "CARLOS MENDOZA";
    double precioProducto;
    int cantidad;
    double subtotal;
    double iva;
    double total;

    // INGRESAR DATOS
    cout << "Ingrese el nombre del cliente: ";
    getline(cin, nombreCliente);

    cout << "Ingrese el precio del producto: ";
    cin >> precioProducto;

    cout << "Ingrese la cantidad comprada: ";
    cin >> cantidad;

    // CALCULOS
    subtotal = precioProducto * cantidad;
    iva = subtotal * 0.12;
    total = subtotal + iva;

    // SALIDA CON FORMATO
    cout << fixed << setprecision(2);

    cout << "\n------ DATOS ------" << endl;
    cout << "Cliente: " << nombreCliente << endl;
    cout << "Subtotal: Q" << subtotal << endl;
    cout << "IVA (12%): Q" << iva << endl;
    cout << "Total a pagar: Q" << total << endl;

    cout << "\nEstudiante: " << nombreEstudiante << endl;

    return 0;
}