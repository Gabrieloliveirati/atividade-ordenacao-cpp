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

    // Insertion Sort em ordem decrescente
    for (int i = 1; i < quantidade; i++) {
        int atual = numeros[i];
        int j = i - 1;

        while (j >= 0 && numeros[j] < atual) {
            numeros[j + 1] = numeros[j];
            j--;
        }

        numeros[j + 1] = atual;
    }

    cout << "\nLista ordenada em ordem decrescente: ";

    for (int i = 0; i < quantidade; i++) {
        cout << numeros[i] << " ";
    }

    cout << endl;

    delete[] numeros;

    return 0;
}