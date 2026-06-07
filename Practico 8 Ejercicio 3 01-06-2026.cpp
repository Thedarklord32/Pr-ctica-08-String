#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string MayusculaPrimerCaracter(string texto) {
    bool inicioPalabra = true;

    for (int i = 0; i < texto.length(); i++) {
        if (texto.at(i) == ' ') {
            inicioPalabra = true;
        } else if (inicioPalabra == true) {
            texto.at(i) = toupper(texto.at(i));
            inicioPalabra = false;
        }
    }

    return texto;
}

int main() {
    string texto;

    cout << "Ingrese texto: ";
    getline(cin, texto);

    cout << "Resultado: " << MayusculaPrimerCaracter(texto);

    return 0;
}
