#include <iostream>
using namespace std;

int main() {
	float precio, total, descuento;
	int cantidad;
	cout << "Ingrese el precio del medicamento: ";
	cin >> precio;
    cout << "Ingrese la cantidad comprada: ";
    cin >> cantidad;

    total = precio * cantidad;

    if (cantidad > 10) {
        descuento = total * 0.20;
        total = total - descuento;

        cout << "Se aplico un descuento del 20%." << endl;
    }
    else if (cantidad > 5) {
        descuento = total * 0.12;
        total = total - descuento;

        cout << "Se aplico un descuento del 12%." << endl;
    }
    else {
        cout << "No se aplico ningun descuento." << endl;
    }

    cout << "Total a pagar: $" << total << endl;

    return 0;
}