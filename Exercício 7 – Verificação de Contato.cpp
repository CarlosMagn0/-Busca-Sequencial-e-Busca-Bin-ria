#include <stdio.h>

int main() {
    int arr[] = {9991, 9992, 9993, 9994};
    int tamanho = 4;
    int alvo = 9993;
    int encontrado = -1;

    for (int i = 0; i < tamanho; i++) {
        if (arr[i] == alvo) {
            encontrado = i;
            break;
        }
    }

    if (encontrado != -1) {
        printf("Numero cadastrado\n");
    } else {
        printf("Numero nao encontrado\n");
    }

    return 0;
}
