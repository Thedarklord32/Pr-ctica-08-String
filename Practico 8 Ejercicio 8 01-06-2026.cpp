#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string FormarFrase(int n) {
    string palabra, frase = "";

    for (int i = 1; i <= n; i++) {
        cout << "Ingrese palabra " << i << ": ";
        cin >> palabra;

        if (i > 1) {
            palabra.at(0) = tolower(palabra.at(0));
        }

        frase.append(palabra);

        if (i < n) {
            frase.append(" ");
        }
    }

    frase.append(".");
    return frase;
}

int main() {
    int n;

    cout << "Ingrese cantidad de palabras: ";
    cin >> n;

    cout << "Resultado: " << FormarFrase(n);

    return 0;
}
