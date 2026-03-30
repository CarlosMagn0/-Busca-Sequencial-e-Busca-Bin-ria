#include <stdio.h>

int main() {
    int arr[] = {30, 32, 28, 27, 35};
    int tamanho = 5;
    int alvo = 27;
    int encontrado = -1;

    for (int i = 0; i < tamanho; i++) {
        if (arr[i] == alvo) {
            encontrado = i;
            break;
        }
    }

    if (encontrado != -1) {
        printf("Temperatura encontrada\n");
    } else {
        printf("Temperatura nao encontrada\n");
    }

    return 0;
}
