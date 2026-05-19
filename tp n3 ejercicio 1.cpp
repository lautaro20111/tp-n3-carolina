#include <iostream>
using namespace std;

float suma(float a, float b) {
    return a + b;
}

float resta(float a, float b) {
    return a - b;
}

float multiplicacion(float a, float b) {
    return a * b;
}

float division(float a, float b) {
    if (b != 0)
        return a / b;
    else {
        cout << "No se puede dividir por cero" << endl;
        return 0;
    }
}

int main() {
    float num1, num2;

    cout << "Ingrese el primer numero: ";
    cin >> num1;

    cout << "Ingrese el segundo numero: ";
    cin >> num2;

    cout << "Suma: " << suma(num1, num2) << endl;
    cout << "Resta: " << resta(num1, num2) << endl;
    cout << "Multiplicacion: " << multiplicacion(num1, num2) << endl;
    cout << "Division: " << division(num1, num2) << endl;

    return 0;
}
