// Arreglo_descendente.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//
#include <iostream>
#include <vector>
using namespace std;

int main() {

    int n;
    cout << "Ingrese un numero: ";
    cin >> n;

    vector<int> arreglo(n);

    for (int i = 0; i < n; i++) {
        arreglo[i] = n - i;
    }

    cout << "Arreglo descendente: ";

    for (int i = 0; i < n; i++) {
        cout << arreglo[i];
        if (i < n - 1) {
            cout << ",";
        }
    }

    return 0;
}