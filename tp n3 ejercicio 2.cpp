#include <iostream>
#include <string>
using namespace std;

int contarPalabras(string cadena) {
    int contador = 1;

    for (int i = 0; i < cadena.length(); i++) {
        if (cadena[i] == ' ')
            contador++;
    }

    return contador;
}

int main() {
    string texto;

    cout << "Ingrese una cadena: ";
    getline(cin, texto);

    cout << "Cantidad de palabras: " << contarPalabras(texto);

    return 0;
}
