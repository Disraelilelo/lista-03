#include <iostream>
using namespace std;

int main() {
    int numero;

    // Entrada com validação
    cout << "Digite um valor positivo: ";
    cin >> numero;

    while (numero <= 0) {
        cout << "Valor inválido! Digite apenas valores positivos: ";
        cin >> numero;
    }

    // Exibir a tabuada
    cout << "Tabuada do " << numero << " de 1 a 10:" << endl;

    for (int i = 1; i <= 10; i++) {
        cout << numero << " x " << i << " = " << numero * i << endl;
    }

    return 0;
}
