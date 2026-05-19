#include <iostream>
using namespace std;

int longitud(char palabra[]) {
    int i = 0;

    while (palabra[i] != '\0') {
        i++;
    }

    return i;
}

bool esAnagrama(char palabra1[], char palabra2[]) {

    int longitud1 = longitud(palabra1);
    int longitud2 = longitud(palabra2);

if (longitud1 != longitud2)
    return false;

for (int i = 0; i < longitud1; i++) {

int contador1 = 0;
int contador2 = 0;

for (int j = 0; j < longitud1; j++) {

if (palabra1[i] == palabra1[j])
    contador1++;

if (palabra1[i] == palabra2[j])
contador2++;
    }
   if (contador1 != contador2)
return false;
    }

return true;
}

int main() {

    char texto1[100];
    char texto2[100];

    cout << "Ingrese la primera palabra: ";
    cin >> texto1;

    cout << "Ingrese la segunda palabra: ";
    cin >> texto2;

    if (esAnagrama(texto1, texto2))
    cout << "Son anagramas";
    else
   cout << "No son anagramas";

    return 0;
}
