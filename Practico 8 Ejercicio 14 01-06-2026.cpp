#include <iostream>
#include <string>
using namespace std;

string Codifica(string texto, int c) {
    for (int i = 0; i < texto.length(); i++) {
        char letra = texto.at(i);

        if (letra >= 'a' && letra <= 'z') {
            texto.at(i) = 'a' + (letra - 'a' + c) % 26;
        } else if (letra >= 'A' && letra <= 'Z') {
            texto.at(i) = 'A' + (letra - 'A' + c) % 26;
        }
    }

    return texto;
}

int main() {
    string texto;
    int c;

    cout << "Ingrese texto: ";
    getline(cin, texto);

    cout << "Ingrese desplazamiento: ";
    cin >> c;

    cout << "Resultado: " << Codifica(texto, c);

    return 0;
}
