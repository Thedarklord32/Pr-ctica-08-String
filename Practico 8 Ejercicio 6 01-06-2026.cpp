#include <iostream>
#include <string>
#include <cctype>
using namespace std;

bool EsVocal(char c) {
    c = tolower(c);
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

string EliminarVocales(string texto) {
    for (int i = 0; i < texto.length(); ) {
        if (EsVocal(texto.at(i))) {
            texto.erase(i, 1);
        } else {
            i++;
        }
    }

    return texto;
}

int main() {
    string texto;

    cout << "Ingrese texto: ";
    getline(cin, texto);

    cout << "Resultado: " << EliminarVocales(texto);

    return 0;
}
