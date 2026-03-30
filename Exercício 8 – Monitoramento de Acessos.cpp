#include <stdio.h>

int main() {
    int arr[] = {1, 2, 3, 2, 4, 2};
    int tamanho = 6;
    int alvo = 2;
    int contador = 0;

    for (int i = 0; i < tamanho; i++) {
        if (arr[i] == alvo) {
            contador++;
        }
    }

    printf("O ID %d acessou %d vezes\n", alvo, contador);

    return 0;
}
