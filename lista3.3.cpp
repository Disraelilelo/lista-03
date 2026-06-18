#include <iostream>
#include <string>   // para trabalhar com texto
using namespace std;

int main() {
    string sexo;

    cout << "Digite o sexo (F ou M): ";
    cin >> sexo;

    // Enquanto não for F nem M, pede novamente
    while (sexo != "F" && sexo != "M") {
        cout << "Valor inválido! Digite apenas F ou M: ";
        cin >> sexo;
    }

    cout << "Sexo aceito: " << sexo << endl;

    return 0;
}
