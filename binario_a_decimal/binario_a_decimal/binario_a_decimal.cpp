// binario_a_decimal.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
#include <string>
using namespace std;

int main() {

    string binario;
    int decimal = 0;
    int potencia = 1; // empieza en 2^0

    cout << "Ingrese un numero binario: ";
    cin >> binario;
    
    // recorrer de derecha a izquierda
    for (int i = binario.length() - 1; i >= 0; i--) {

        if (binario[i] == '1') {
            decimal += potencia;
        } 
        else if (binario[i] != '0') {
            cout << "Numero invalido (solo 0 y 1)" << endl;
            return 0;
        }
       
        potencia *= 2;
    }
    cout << "El numero decimal es: " << decimal << endl;

    return 0;
}
