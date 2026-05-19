#include <iostream>
#include <string>
using namespace std;

bool buscarPalabra(string cadena, string palabra) {
    return cadena.find(palabra) != string::npos;
}

void imprimirResultado(bool resultado) {
    if (resultado)
        cout << "La palabra se encuentra en la cadena";
    else
        cout << "La palabra NO se encuentra en la cadena";
}

int main() {
    string cadena, palabra;

    cout << "Ingrese una cadena: ";
    getline(cin, cadena);

    cout << "Ingrese una palabra: ";
    cin >> palabra;

    bool resultado = buscarPalabra(cadena, palabra);

    imprimirResultado(resultado);

    return 0;
}
