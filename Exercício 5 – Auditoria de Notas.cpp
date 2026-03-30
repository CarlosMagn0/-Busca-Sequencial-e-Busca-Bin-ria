#include <stdio.h>

int main() {
    int arr[] = {7, 8, 5, 9, 6};
    int tamanho = 5;
    int alvo = 10;
    int encontrado = -1;

    for (int i = 0; i < tamanho; i++) {
        if (arr[i] == alvo) {
            encontrado = i;
            break;
        }
    }

    if (encontrado != -1) {
        printf("Existe nota 10\n");
    } else {
        printf("Nao existe nota 10\n");
    }

    return 0;
}
