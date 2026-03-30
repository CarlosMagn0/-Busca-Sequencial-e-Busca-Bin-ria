#include <stdio.h>

int main() {
    int arr[] = {2001, 2002, 2003, 2004};
    int tamanho = 4;
    int alvo = 2005;
    int encontrado = -1;

    for (int i = 0; i < tamanho; i++) {
        if (arr[i] == alvo) {
            encontrado = i;
            break;
        }
    }

    if (encontrado != -1) {
        printf("ID ja cadastrado\n");
    } else {
        printf("ID disponivel para cadastro\n");
    }

    return 0;
}
