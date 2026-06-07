#include <iostream>
#include <string>
using namespace std;

string UnirCadenas(string cadena1, string cadena2) {
    cadena1.append(cadena2);
    return cadena1;
}

int main() {
    string cadena1, cadena2;

    cout << "Ingrese cadena 1: ";
    getline(cin, cadena1);

    cout << "Ingrese cadena 2: ";
    getline(cin, cadena2);

    cout << "Resultado: " << UnirCadenas(cadena1, cadena2);

    return 0;
}
