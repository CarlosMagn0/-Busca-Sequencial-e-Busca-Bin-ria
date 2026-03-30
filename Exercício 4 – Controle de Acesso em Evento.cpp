#include <stdio.h>
#include <string.h>

int main() {
    char nomes[][10] = {"Ana", "Bruno", "Carlos", "Diana"};
    int tamanho = 4;
    char alvo[] = "Diana";
    int encontrado = -1;

    for (int i = 0; i < tamanho; i++) {
        if (strcmp(nomes[i], alvo) == 0) {
            encontrado = i;
            break;
        }
    }

    if (encontrado != -1) {
        printf("Acesso permitido\n");
    } else {
        printf("Acesso negado\n");
    }

    return 0;
}
