#include <iostream>
#include <string>
using namespace std;

struct Empleado {
    string nombre;
    string puesto;
    float salario;
};

int main() {
    Empleado empleados[8];

    float suma = 0;
    int mayor = 0;

    for (int i = 0; i < 8; i++) {
        cout << "\nEmpleado " << i + 1 << endl;

        cout << "Nombre: ";
        getline(cin >> ws, empleados[i].nombre);

        cout << "Puesto: ";
        getline(cin, empleados[i].puesto);

        cout << "Salario: ";
        cin >> empleados[i].salario;

        suma += empleados[i].salario;

        if (empleados[i].salario > empleados[mayor].salario) {
            mayor = i;
        }
    }

    float promedio = suma / 8;

    cout << "\n--- RESULTADOS ---" << endl;

    cout << "Empleado con mayor salario: "
        << empleados[mayor].nombre << endl;

    cout << "Salario mas alto: $"
        << empleados[mayor].salario << endl;

    cout << "Salario promedio: $"
        << promedio << endl;

    return 0;
}

