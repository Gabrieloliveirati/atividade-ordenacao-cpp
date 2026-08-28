#include <iostream>
#include <vector>
using namespace std;

void mostrarLista(const vector<int>& lista) {
    if (lista.empty()) {
        cout << "A lista esta vazia.\n";
        return;
    }

    cout << "Elementos da lista: ";

    for (int numero : lista) {
        cout << numero << " ";
    }

    cout << endl;
}

void selectionSort(vector<int>& lista) {
    int tamanho = lista.size();

    for (int i = 0; i < tamanho - 1; i++) {
        int menor = i;

        for (int j = i + 1; j < tamanho; j++) {
            if (lista[j] < lista[menor]) {
                menor = j;
            }
        }

        int temp = lista[i];
        lista[i] = lista[menor];
        lista[menor] = temp;
    }
}

void insertionSort(vector<int>& lista) {
    int tamanho = lista.size();

    for (int i = 1; i < tamanho; i++) {
        int atual = lista[i];
        int j = i - 1;

        while (j >= 0 && lista[j] > atual) {
            lista[j + 1] = lista[j];
            j--;
        }

        lista[j + 1] = atual;
    }
}

int main() {
    vector<int> lista;
    int opcao;

    do {
        cout << "\n========== MENU ==========\n";
        cout << "1 - Inserir elementos\n";
        cout << "2 - Listar elementos\n";
        cout << "3 - Ordenar com Selection Sort\n";
        cout << "4 - Ordenar com Insertion Sort\n";
        cout << "5 - Limpar lista\n";
        cout << "0 - Sair\n";
        cout << "===========================\n";
        cout << "Escolha uma opcao: ";
        cin >> opcao;

        switch (opcao) {
            case 1: {
                int quantidade;

                cout << "Quantos elementos deseja inserir? ";
                cin >> quantidade;

                lista.clear();

                cout << "Digite os " << quantidade << " elementos:\n";

                for (int i = 0; i < quantidade; i++) {
                    int valor;
                    cin >> valor;
                    lista.push_back(valor);
                }

                cout << "Elementos inseridos com sucesso.\n";
                break;
            }

            case 2:
                mostrarLista(lista);
                break;

            case 3:
                if (lista.empty()) {
                    cout << "Nao e possivel ordenar. A lista esta vazia.\n";
                } else {
                    selectionSort(lista);

                    cout << "Lista ordenada com Selection Sort:\n";
                    mostrarLista(lista);
                }
                break;

            case 4:
                if (lista.empty()) {
                    cout << "Nao e possivel ordenar. A lista esta vazia.\n";
                } else {
                    insertionSort(lista);

                    cout << "Lista ordenada com Insertion Sort:\n";
                    mostrarLista(lista);
                }
                break;

            case 5:
                lista.clear();
                cout << "Lista limpa com sucesso.\n";
                break;

            case 0:
                cout << "Programa encerrado.\n";
                break;

            default:
                cout << "Opcao invalida. Tente novamente.\n";
        }

    } while (opcao != 0);

    return 0;
}