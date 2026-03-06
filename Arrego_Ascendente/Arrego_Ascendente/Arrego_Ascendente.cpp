// Arrego_Ascendente.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
using namespace std;

int main() {

    int n;
    const int MAX = 100;

    int numeros[MAX];
    int inversos[MAX];

    cout << "Cuantos numeros desea ingresar ";
    cin >> n;

    // llenar arreglo original
    for (int i = 0; i < n; i++) {
        cout << "Ingrese numero " << i + 1 << ": ";
        cin >> numeros[i];
    }

    // generar arreglo inverso
    for (int i = 0; i < n; i++) {
        inversos[i] = -numeros[i];
    }

    // mostrar resultado
    cout << "Arreglo original [";
    for (int i = 0; i < n; i++) {
        cout << numeros[i];
        if (i < n - 1) cout << ",";
    }
    cout << "]" << endl;

    cout << "Arreglo inverso [";
    for (int i = 0; i < n; i++) {
        cout << inversos[i];
        if (i < n - 1) cout << ",";
    }
    cout << "]" << endl;

    return 0;
}