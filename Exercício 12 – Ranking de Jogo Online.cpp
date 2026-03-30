#include <stdio.h>

int pesquisaBinaria(int arr[], int esquerda, int direita, int alvo) {
    int comparacoes = 0;

    while (esquerda <= direita) {
        int meio = (esquerda + direita) / 2;

        printf("\nComparacao %d\n", ++comparacoes);

        if (arr[meio] == alvo) {
            printf("Encontrado na posicao %d\n", meio);
            printf("Total de comparacoes: %d\n", comparacoes);
            return meio;
        } 
        else if (arr[meio] < alvo) {
            esquerda = meio + 1;
        } 
        else {
            direita = meio - 1;
        }
    }

    printf("Valor nao encontrado\n");
    printf("Total de comparacoes: %d\n", comparacoes);
    return -1;
}

int main() {
    int arr[] = {500, 200, 800, 300, 100};
    int n = 5;

    
    for (int i = 0; i < n-1; i++) {
        for (int j = 0; j < n-i-1; j++) {
            if (arr[j] > arr[j+1]) {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }

    pesquisaBinaria(arr, 0, n-1, 300);

    return 0;
}
