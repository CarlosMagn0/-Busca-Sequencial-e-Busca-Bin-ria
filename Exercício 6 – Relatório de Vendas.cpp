#include <stdio.h>

int main() {
    int arr[] = {100, 200, 150, 300, 200};
    int tamanho = 5;
    int alvo = 200;
    int encontrou = 0;

    for (int i = 0; i < tamanho; i++) {
        if (arr[i] == alvo) {
            printf("Venda encontrada na posicao %d\n", i);
            encontrou = 1;
        }
    }

    if (!encontrou) {
        printf("Nenhuma venda encontrada\n");
    }

    return 0;
}
