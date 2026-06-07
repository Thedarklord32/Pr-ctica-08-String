#include <iostream>
#include <string>
using namespace std;

string InterseccionCaracteres(string A, string B) {
    string C = "";

    for (int i = 0; i < A.length(); i++) {
        char caracter = A.at(i);

        if (B.find(caracter) != string::npos && C.find(caracter) == string::npos) {
            C = C + caracter;
        }
    }

    return C;
}

int main() {
    string A, B, C;

    cout << "Ingrese conjunto A sin espacios ni comas: ";
    getline(cin, A);

    cout << "Ingrese conjunto B sin espacios ni comas: ";
    getline(cin, B);

    C = InterseccionCaracteres(A, B);

    cout << "C = { ";
    for (int i = 0; i < C.length(); i++) {
        cout << C.at(i);

        if (i < C.length() - 1) {
            cout << ", ";
        }
    }
    cout << " }";

    return 0;
}
