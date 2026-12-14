#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Empleado {
    string nombre;
    string puesto;
    float salario = 0.0f;   
};

int main() {

    Empleado empleados[8];

    // Capturar empleados >.<
    for (int i = 0; i < 8; i++) {

        cout << "\nEmpleado " << i + 1 << endl;

        cout << "Nombre: ";
        getline(cin >> ws, empleados[i].nombre);

        cout << "Puesto: ";
        getline(cin, empleados[i].puesto);

        cout << "Salario: ";
        cin >> empleados[i].salario;
    }

    // Guardar en archivo >*<
    ofstream archivo("empleados.txt");

    if (!archivo) {
        cout << "Error al crear el archivo." << endl;
        return 1;
    }

    for (int i = 0; i < 8; i++) {
        archivo << empleados[i].nombre << endl;
        archivo << empleados[i].puesto << endl;
        archivo << empleados[i].salario << endl;
    }

    archivo.close();

    cout << "\nDatos guardados correctamente." << endl;

    // Abrir archivo para leer >.~
    ifstream lectura("empleados.txt");

    if (!lectura) {
        cout << "Error: el archivo no existe o no se puede abrir."
            << endl;
        return 1;
    }

    Empleado recuperados[8];

    for (int i = 0; i < 8; i++) {

        getline(lectura, recuperados[i].nombre);
        getline(lectura, recuperados[i].puesto);
        lectura >> recuperados[i].salario;
        lectura.ignore();
    }

    lectura.close();

    // Ordenar de mayor a menor salario -~-
    for (int i = 0; i < 7; i++) {
        for (int j = 0; j < 7 - i; j++) {

            if (recuperados[j].salario <
                recuperados[j + 1].salario) {

                Empleado auxiliar = recuperados[j];

                recuperados[j] = recuperados[j + 1];

                recuperados[j + 1] = auxiliar;
            }
        }
    }

    // Mostrar reporte >^<
    cout << "\n--- REPORTE DE EMPLEADOS ---" << endl;

    for (int i = 0; i < 8; i++) {

        cout << "\nEmpleado: " << recuperados[i].nombre << endl;
        cout << "Puesto: " << recuperados[i].puesto << endl;
        cout << "Salario: $" << recuperados[i].salario << endl;
    }

    return 0;
}
