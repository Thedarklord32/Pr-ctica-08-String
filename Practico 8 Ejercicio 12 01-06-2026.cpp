#include <iostream>
#include <string>
using namespace std;

string BorraCaracterDeCadena(string texto, char caracter) {
    for (int i = 0; i < texto.length(); ) {
        if (texto.at(i) == caracter) {
            texto.erase(i, 1);
        } else {
            i++;
        }
    }

    return texto;
}

int main() {
    string texto;
    char caracter;

    cout << "Ingrese texto: ";
    getline(cin, texto);

    cout << "Ingrese caracter a borrar: ";
    cin >> caracter;

    cout << "Resultado: " << BorraCaracterDeCadena(texto, caracter);

    return 0;
}
