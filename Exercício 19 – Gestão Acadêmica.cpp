#include <stdio.h>

int pesquisaBinaria(int arr[], int esquerda, int direita, int alvo) {
    while (esquerda <= direita) {
        int meio = (esquerda + direita) / 2;

        if (arr[meio] == alvo) {
            printf("Matricula encontrada na posicao %d\n", meio);
            return meio;
        } 
        else if (arr[meio] < alvo) {
            esquerda = meio + 1;
        } 
        else {
            direita = meio - 1;
        }
    }

    printf("Matricula nao encontrada\n");
    return -1;
}

int main() {
    int arr[5];

    for (int i = 0; i < 5; i++) {
        printf("Digite a matricula: ");
        scanf("%d", &arr[i]);
    }

   
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4-i; j++) {
            if (arr[j] > arr[j+1]) {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }

    int alvo;
    printf("Digite a matricula para buscar: ");
    scanf("%d", &alvo);

    pesquisaBinaria(arr, 0, 4, alvo);

    return 0;
}
