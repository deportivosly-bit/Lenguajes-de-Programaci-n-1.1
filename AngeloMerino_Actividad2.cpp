#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    // Configuración para mostrar decimales fijos como en el ejemplo
    cout << fixed << setprecision(6);

    double num1, num2;

    // Solicitar datos según la estructura requerida
    cout << "Escribe el primer numero: ";
    cin >> num1;
    cout << "Escribe el segundo numero: ";
    cin >> num2;

    // Mostrar resultados con los enunciados exactos del PDF
    cout << "La suma es: " << (num1 + num2) << endl;
    cout << "La resta es: " << (num1 - num2) << endl;
    cout << "La multiplicacion es: " << (num1 * num2) << endl;

    if (num2 != 0) {
        cout << "La division es: " << (num1 / num2) << endl;
    } else {
        cout << "La division es: Error (division por cero)" << endl;
    }

    return 0;
}