#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Aluno {
    string nome;
    double nota;
};

int main() {
    Aluno alunos[8] = {
        {"Gabriel", 9.5},
        {"Lucas", 7.8},
        {"Mariana", 8.9},
        {"Joao", 6.7},
        {"Ana", 9.8},
        {"Pedro", 7.5},
        {"Beatriz", 8.2},
        {"Carlos", 9.1}
    };

    int tamanho = 8;

    // Insertion Sort pela nota, da maior para a menor
    for (int i = 1; i < tamanho; i++) {
        Aluno atual = alunos[i];
        int j = i - 1;

        while (j >= 0 && alunos[j].nota < atual.nota) {
            alunos[j + 1] = alunos[j];
            j--;
        }

        alunos[j + 1] = atual;
    }

    cout << fixed << setprecision(1);
    cout << "Ranking dos alunos:\n\n";

    for (int i = 0; i < tamanho; i++) {
        cout << i + 1 << " - "
             << alunos[i].nome
             << " | Nota: " << alunos[i].nota << endl;
    }

    return 0;
}