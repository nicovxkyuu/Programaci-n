#include <iostream>
#include <vector>
using namespace std;

void EstadisticasArreglo(int arreglo[], int tam,
    int& maximo, int& minimo,
    float& promedio) {

    int suma = 0;

    maximo = arreglo[0];
    minimo = arreglo[0];

    for (int i = 0; i < tam; i++) {

        suma += arreglo[i];

        if (arreglo[i] > maximo) {
            maximo = arreglo[i];
        }

        if (arreglo[i] < minimo) {
            minimo = arreglo[i];
        }
    }

    promedio = (float)suma / tam;
}

int main() {

    int tam;

    cout << "Please enter the size of the array: ";
    cin >> tam;

    if (tam <= 0) {
        cout << "The size must be positive." << endl;
        return 0;
    }

    vector<int> arreglo(tam);

    for (int i = 0; i < tam; i++) {
        cout << "Please enter the number " << i + 1 << ": ";
        cin >> arreglo[i];
    }

    int maximo, minimo;
    float promedio;

    EstadisticasArreglo(arreglo.data(), tam,
        maximo, minimo, promedio);

    cout << "\n--- STATISTICS ---" << endl;
    cout << "Maximum value: " << maximo << endl;
    cout << "Minimum value: " << minimo << endl;
    cout << "Average: " << promedio << endl;

    return 0;
}
