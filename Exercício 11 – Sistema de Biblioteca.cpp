#include <stdio.h>

int pesquisaBinaria(int arr[], int esquerda, int direita, int alvo) {
    while (esquerda <= direita) {
        int meio = (esquerda + direita) / 2;

        if (arr[meio] == alvo)
            return meio;

        if (arr[meio] < alvo)
            esquerda = meio + 1;
        else
            direita = meio - 1;
    }
    return -1;
}

int main() {
    int arr[] = {45, 12, 78, 34, 23};
    int tamanho = 5;
    int alvo = 34;

    // Ordenação simples (bubble sort)
    for (int i = 0; i < tamanho - 1; i++) {
        for (int j = 0; j < tamanho - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    int posicao = pesquisaBinaria(arr, 0, tamanho - 1, alvo);

    if (posicao != -1) {
        printf("Livro encontrado na posicao %d\n", posicao);
    } else {
        printf("Livro nao encontrado\n");
    }

    return 0;
}
