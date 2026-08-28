#include <iostream>
using namespace std;

int main() {
    int quantidade;

    cout << "Digite a quantidade de elementos: ";
    cin >> quantidade;

    int* numeros = new int[quantidade];

    cout << "Digite os " << quantidade << " valores:\n";

    for (int i = 0; i < quantidade; i++) {
        cin >> numeros[i];
    }

    cout << "\nLista original: ";

    for (int i = 0; i < quantidade; i++) {
        cout << numeros[i] << " ";
    }

    // Selection Sort em ordem decrescente
    for (int i = 0; i < quantidade - 1; i++) {
        int maior = i;

        for (int j = i + 1; j < quantidade; j++) {
            if (numeros[j] > numeros[maior]) {
                maior = j;
            }
        }

        int temp = numeros[i];
        numeros[i] = numeros[maior];
        numeros[maior] = temp;
    }

    cout << "\nLista ordenada em ordem decrescente: ";

    for (int i = 0; i < quantidade; i++) {
        cout << numeros[i] << " ";
    }

    cout << endl;

    delete[] numeros;

    return 0;
}