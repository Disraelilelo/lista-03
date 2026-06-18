#include <iostream>
using namespace std;

int main() {
    int a, b;

    // Entrada do primeiro valor
    cout << "Digite o primeiro valor: ";
    cin >> a;

    // Entrada do segundo valor com validação
    cout << "Digite o segundo valor (maior que o primeiro): ";
    cin >> b;

    while (b <= a) {
        cout << "Valor inválido! O segundo deve ser maior que o primeiro." << endl;
        cout << "Digite novamente o segundo valor: ";
        cin >> b;
    }

    cout << "Valores aceitos: a = " << a << ", b = " << b << endl;

    return 0;
}
