#include <stdio.h>

int main() {
    int arr[] = {12, 25, 30, 48, 50};
    int tamanho = 5;
    int alvo = 30;
    int encontrado = -1;

    for (int i = 0; i < tamanho; i++) {
        if (arr[i] == alvo) {
            encontrado = i;
            break;
        }
    }

    if (encontrado != -1) {
        printf("Produto encontrado na posicao %d\n", encontrado);
    } else {
        printf("Produto nao encontrado\n");
    }

    return 0;
}
