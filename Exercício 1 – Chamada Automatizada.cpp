#include <stdio.h>

int main() {
    int arr[] = {101, 102, 103, 104, 105};
    int tamanho = 5;
    int alvo = 103;
    int comparacoes = 0;
    int encontrado = -1;

    for (int i = 0; i < tamanho; i++) {
        comparacoes++;
        if (arr[i] == alvo) {
            encontrado = i;
            break;
        }
    }

    if (encontrado != -1) {
        printf("Aluno presente\n");
        printf("Posicao: %d\n", encontrado);
    } else {
        printf("Aluno nao encontrado\n");
    }

    printf("Comparacoes realizadas: %d\n", comparacoes);

    return 0;
}
