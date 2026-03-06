#include <iostream>
using namespace std;

int main() {

    int opcion = 0;
    int num1, num2, resultado;

    while (opcion != 5) {

        cout << "\n--- CALCULADORA ---\n";
        cout << "1. Suma\n";
        cout << "2. Resta\n";
        cout << "3. Multiplicacion\n"; 
        cout << "4. Division\n";
        cout << "5. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;
        
        if (opcion >= 1 && opcion <= 4) {
            
            cout << "Ingrese el primer numero: ";
            cin >> num1;

            cout << "Ingrese el segundo numero: ";
            cin >> num2;

            switch (opcion) {
            case 1:
                resultado = num1 + num2;
                cout << "Resultado: " << resultado << endl;
                break;

            case 2:
                resultado = num1 - num2;
                cout << "Resultado: " << resultado << endl;
                break;

            case 3:
                resultado = num1 * num2;
                cout << "Resultado: " << resultado << endl;
                break;

            case 4:
                if (num2 != 0) {
                    cout << "Resultado: " << (float)num1 / num2 << endl;
                }
                else {
                    cout << "No se puede dividir entre 0" << endl;
                }
                break;
            }

        }
        else if (opcion != 5) {
            cout << "Opcion invalida" << endl;
        }
    }

    cout << "Programa finalizado" << endl;

    return 0;
}