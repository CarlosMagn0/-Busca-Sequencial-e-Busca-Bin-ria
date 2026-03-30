#include <stdio.h>

int pesquisaBinaria(int arr[], int esquerda, int direita, int alvo) {
    while (esquerda <= direita) {
        int meio = (esquerda + direita) / 2;

        if (arr[meio] == alvo) {
            printf("Produto encontrado na posicao %d\n", meio);
            return meio;
        } 
        else if (arr[meio] < alvo) {
            esquerda = meio + 1;
        } 
        else {
            direita = meio - 1;
        }
    }

    printf("Produto nao encontrado\n");
    return -1;
}

int main() {
    int arr[] = {1010, 1002, 1005, 1001, 1008};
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

    pesquisaBinaria(arr, 0, n-1, 1005);

    return 0;
}
