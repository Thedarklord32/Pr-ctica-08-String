#include <iostream>
#include <string>
using namespace std;

string OrdenarCaracteres(string palabra) {
    char aux;

    for (int i = 0; i < palabra.length() - 1; i++) {
        for (int j = i + 1; j < palabra.length(); j++) {
            if (palabra.at(i) > palabra.at(j)) {
                aux = palabra.at(i);
                palabra.at(i) = palabra.at(j);
                palabra.at(j) = aux;
            }
        }
    }

    return palabra;
}

int main() {
    string palabra;

    cout << "Ingrese una palabra: ";
    getline(cin, palabra);

    cout << "Resultado: " << OrdenarCaracteres(palabra);

    return 0;
}
