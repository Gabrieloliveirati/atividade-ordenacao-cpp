#include <iostream>
using namespace std;

void mostrarLista(int numeros[], int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        cout << numeros[i] << " ";
    }

    cout << endl;
}

int main() {
    int numeros[] = {64, 25, 12, 22, 11, 90, 34, 7};
    int tamanho = 8;
    int trocas = 0;

    cout << "Lista original: ";
    mostrarLista(numeros, tamanho);

    // Selection Sort
    for (int i = 0; i < tamanho - 1; i++) {
        int menor = i;

        for (int j = i + 1; j < tamanho; j++) {
            if (numeros[j] < numeros[menor]) {
                menor = j;
            }
        }

        if (menor != i) {
            int temp = numeros[i];
            numeros[i] = numeros[menor];
            numeros[menor] = temp;

            trocas++;

            cout << "Apos a troca " << trocas << ": ";
            mostrarLista(numeros, tamanho);
        }
    }

    cout << "\nTotal de trocas realizadas: " << trocas << endl;

    return 0;
}