// Cadena.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//
#include <iostream>
#include <string>
using namespace std;

int main() {

    string texto;
    int a, b;

    cout << "Ingrese un texto ";
    cin >> texto;

    cout << "Ingrese posicion a ";
    cin >> a;

    cout << "Ingrese posicion b";
    cin >> b;

    // ajustar b si es muy grande
    if (b >= texto.length()) {
        b = texto.length() - 1;
    }

    // invertir la parte
    while (a < b) {
        char temp = texto[a];
        texto[a] = texto[b];
        texto[b] = temp;

        a++;
        b--;
    }

    cout << "Resultado " << texto << endl;

    return 0;
}