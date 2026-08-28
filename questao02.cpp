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

    // Selection Sort
    for (int i = 0; i < quantidade - 1; i++) {
        int menor = i;

        for (int j = i + 1; j < quantidade; j++) {
            if (numeros[j] < numeros[menor]) {
                menor = j;
            }
        }

        int temp = numeros[i];
        numeros[i] = numeros[menor];
        numeros[menor] = temp;
    }

    cout << "\nLista ordenada: ";

    for (int i = 0; i < quantidade; i++) {
        cout << numeros[i] << " ";
    }

    cout << endl;

    delete[] numeros;

    return 0;
}