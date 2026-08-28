#include <iostream>
using namespace std;

int main() {
    int numeros[10] = {64, 25, 12, 22, 11, 90, 34, 7, 56, 3};

    cout << "Lista antes da ordenacao: ";

    for (int i = 0; i < 10; i++) {
        cout << numeros[i] << " ";
    }

    // Insertion Sort
    for (int i = 1; i < 10; i++) {
        int atual = numeros[i];
        int j = i - 1;

        while (j >= 0 && numeros[j] > atual) {
            numeros[j + 1] = numeros[j];
            j--;
        }

        numeros[j + 1] = atual;
    }

    cout << "\nLista depois da ordenacao: ";

    for (int i = 0; i < 10; i++) {
        cout << numeros[i] << " ";
    }

    cout << endl;

    return 0;
}