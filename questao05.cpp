#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Produto {
    string nome;
    double preco;
};

int main() {
    Produto produtos[6] = {
        {"Teclado", 120.00},
        {"Mouse", 80.00},
        {"Monitor", 750.00},
        {"Headset", 180.00},
        {"Webcam", 250.00},
        {"Pen Drive", 45.00}
    };

    int tamanho = 6;

    // Selection Sort pelo preço
    for (int i = 0; i < tamanho - 1; i++) {
        int menor = i;

        for (int j = i + 1; j < tamanho; j++) {
            if (produtos[j].preco < produtos[menor].preco) {
                menor = j;
            }
        }

        Produto temp = produtos[i];
        produtos[i] = produtos[menor];
        produtos[menor] = temp;
    }

    cout << fixed << setprecision(2);
    cout << "Produtos ordenados do menor para o maior preco:\n\n";

    for (int i = 0; i < tamanho; i++) {
        cout << "Produto: " << produtos[i].nome
             << " | Preco: R$ " << produtos[i].preco << endl;
    }

    return 0;
}