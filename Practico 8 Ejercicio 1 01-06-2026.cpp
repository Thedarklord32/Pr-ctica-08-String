#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string ConvertirMayusculas(string texto) {
    for (int i = 0; i < texto.length(); i++) {
        texto.at(i) = toupper(texto.at(i));
    }
    return texto;
}

int main() {
    string texto;

    cout << "Ingrese texto: ";
    getline(cin, texto);

    cout << "Resultado: " << ConvertirMayusculas(texto);

    return 0;
}
