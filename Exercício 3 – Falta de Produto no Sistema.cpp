#include <stdio.h>

int main() {
    int arr[] = {5, 10, 15, 20};
    int tamanho = 4;
    int alvo = 8;
    int encontrado = -1;

    for (int i = 0; i < tamanho; i++) {
        if (arr[i] == alvo) {
            encontrado = i;
            break;
        }
    }

    if (encontrado != -1) {
        printf("Produto encontrado\n");
    } else {
        printf("Erro: produto nao encontrado no sistema\n");
    }

    return 0;
}
