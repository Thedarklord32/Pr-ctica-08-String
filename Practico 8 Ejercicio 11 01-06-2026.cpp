#include <iostream>
#include <string>
using namespace std;

string SubCadena(string texto, int p, int n) {
    if (p < 0 || p >= texto.length()) {
        return "";
    }

    return texto.substr(p, n);
}

int main() {
    string texto;
    int p, n;

    cout << "Ingrese texto: ";
    getline(cin, texto);

    cout << "Ingrese posicion p: ";
    cin >> p;

    cout << "Ingrese longitud n: ";
    cin >> n;

    cout << "Resultado: " << SubCadena(texto, p, n);

    return 0;
}
