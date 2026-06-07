#include <iostream>
#include <string>
using namespace std;

int BuscarSubCadena(string a, string b) {
    int posicion = b.find(a);

    if (posicion == string::npos) {
        return -1;
    }

    return posicion + 1;
}

int main() {
    string a, b;

    cout << "Ingrese subcadena a buscar: ";
    getline(cin, a);

    cout << "Ingrese cadena principal: ";
    getline(cin, b);

    cout << "Resultado: " << BuscarSubCadena(a, b);

    return 0;
}
