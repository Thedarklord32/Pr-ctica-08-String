#include <iostream>
#include <string>
using namespace std;

int ContarPalabras(string texto) {
    int palabras = 0;
    bool dentroPalabra = false;

    for (int i = 0; i < texto.length(); i++) {
        if (texto.at(i) != ' ' && dentroPalabra == false) {
            palabras++;
            dentroPalabra = true;
        } else if (texto.at(i) == ' ') {
            dentroPalabra = false;
        }
    }

    return palabras;
}

int main() {
    string texto;

    cout << "Ingrese texto: ";
    getline(cin, texto);

    cout << "Resultado: " << ContarPalabras(texto) << " palabras";

    return 0;
}
