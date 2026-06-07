#include <iostream>
#include <string>
using namespace std;

string InvertirCadena(string texto) {
    string invertida = "";

    for (int i = texto.length() - 1; i >= 0; i--) {
        invertida = invertida + texto.at(i);
    }

    return invertida;
}

int main() {
    string texto, invertida;

    cout << "Ingrese texto: ";
    getline(cin, texto);

    invertida = InvertirCadena(texto);

    cout << "Resultado: " << invertida << endl;

    if (texto.compare(invertida) == 0) {
        cout << "La cadena es palindroma.";
    } else {
        cout << "La cadena no es palindroma.";
    }

    return 0;
}
