#include <iostream>
using namespace std;

int main() {
    int X, A, B;

    // Entrada do valor X com validação
    cout << "Digite um valor positivo (X): ";
    cin >> X;

    while (X <= 0) {
        cout << "Valor inválido! Digite apenas valores positivos: ";
        cin >> X;
    }

    // Entrada do intervalo
    cout << "Digite o primeiro valor do intervalo (A): ";
    cin >> A;

    cout << "Digite o segundo valor do intervalo (B, maior que A): ";
    cin >> B;

    while (B <= A) {
        cout << "Valor inválido! B deve ser maior que A." << endl;
        cout << "Digite novamente o segundo valor (B): ";
        cin >> B;
    }

    // Exibir a tabuada de X no intervalo decrescente
    cout << "Tabuada do " << X << " de " << B << " até " << A << " (decrescente):" << endl;

    for (int i = B; i >= A; i--) {
        cout << X << " x " << i << " = " << X * i << endl;
    }

    return 0;
}
