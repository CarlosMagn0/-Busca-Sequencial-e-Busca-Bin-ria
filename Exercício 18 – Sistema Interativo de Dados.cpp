#include <stdio.h>

int pesquisaBinaria(int arr[], int esquerda, int direita, int alvo) {
    while (esquerda <= direita) {
        int meio = (esquerda + direita) / 2;

        if (arr[meio] == alvo) {
            printf("Numero encontrado na posicao %d\n", meio);
            return meio;
        } 
        else if (arr[meio] < alvo) {
            esquerda = meio + 1;
        } 
        else {
            direita = meio - 1;
        }
    }

    printf("Numero nao encontrado\n");
    return -1;
}

int main() {
    int arr[10];

    // Entrada de dados
    for (int i = 0; i < 10; i++) {
        printf("Digite um numero: ");
        scanf("%d", &arr[i]);
    }

    
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9-i; j++) {
            if (arr[j] > arr[j+1]) {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }

    int alvo;
    printf("Digite o numero para buscar: ");
    scanf("%d", &alvo);

    pesquisaBinaria(arr, 0, 9, alvo);

    return 0;
}
