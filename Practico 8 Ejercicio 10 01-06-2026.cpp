#include <iostream>
#include <string>
#include <cctype>
using namespace std;

bool EsVocal(char c) {
    c = tolower(c);
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

void ContarVocalesJuntas(string texto) {
    int contador = 0;
    string pares = "";

    for (int i = 0; i < texto.length() - 1; i++) {
        string par = texto.substr(i, 2);

        if (EsVocal(par.at(0)) && EsVocal(par.at(1))) {
            contador++;

            if (pares.length() > 0) {
                pares.append(", ");
            }

            pares.append(par);
        }
    }

    cout << contador << " vocales juntas";

    if (pares.length() > 0) {
        cout << ": " << pares;
    }
}

int main() {
    string texto;

    cout << "Ingrese texto: ";
    getline(cin, texto);

    cout << "Resultado: ";
    ContarVocalesJuntas(texto);

    return 0;
}
