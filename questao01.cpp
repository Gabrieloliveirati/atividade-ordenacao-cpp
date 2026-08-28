#include <iostream>
using namespace std;

int main() {
    int numeros[10] = {64, 25, 12, 22, 11, 90, 34, 7, 56, 3};

    cout << "Lista antes da ordenacao: ";
    for (int i = 0; i < 10; i++) {
        cout << numeros[i] << " ";
    }

    // Selection Sort
    for (int i = 0; i < 9; i++) {
        int menor = i;

        for (int j = i + 1; j < 10; j++) {
            if (numeros[j] < numeros[menor]) {
                menor = j;
            }
        }

        int temp = numeros[i];
        numeros[i] = numeros[menor];
        numeros[menor] = temp;
    }

    cout << "\nLista depois da ordenacao: ";
    for (int i = 0; i < 10; i++) {
        cout << numeros[i] << " ";
    }

    cout << endl;

    return 0;
}