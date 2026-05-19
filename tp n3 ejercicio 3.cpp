#include <iostream>
using namespace std;

float byteAKilobyte(float bytes) {
    return bytes / 1024;
}

float terabyteAMegabyte(float tb) {
    return tb * 1024 * 1024;
}

float gigabyteAPetabyte(float gb) {
    return gb / (1024 * 1024);
}

int main() {
    int opcion;
    float valor;

    cout << "1. Byte a Kilobyte" << endl;
    cout << "2. Terabyte a Megabyte" << endl;
    cout << "3. Gigabyte a Petabyte" << endl;

    cout << "Seleccione una opcion: ";
    cin >> opcion;

    switch(opcion) {

        case 1:
            cout << "Ingrese bytes: ";
            cin >> valor;
            cout << "Resultado: " << byteAKilobyte(valor) << " KB";
            break;

        case 2:
            cout << "Ingrese terabytes: ";
            cin >> valor;
            cout << "Resultado: " << terabyteAMegabyte(valor) << " MB";
            break;

        case 3:
            cout << "Ingrese gigabytes: ";
            cin >> valor;
            cout << "Resultado: " << gigabyteAPetabyte(valor) << " PB";
            break;

        default:
            cout << "Opcion invalida";
    }

    return 0;
}
