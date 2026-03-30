#include <stdio.h>

int pesquisaBinaria(int arr[], int esquerda, int direita, int alvo) {
    while (esquerda <= direita) {
        int meio = (esquerda + direita) / 2;

        if (arr[meio] == alvo) {
            printf("Venda encontrada na posicao %d\n", meio);
            return meio;
        } 
        else if (arr[meio] < alvo) {
            esquerda = meio + 1;
        } 
        else {
            direita = meio - 1;
        }
    }

    printf("Venda nao encontrada\n");
    return -1;
}

int main() {
    int arr[] = {150, 90, 200, 120, 300};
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

    pesquisaBinaria(arr, 0, n-1, 120);

    return 0;
}
