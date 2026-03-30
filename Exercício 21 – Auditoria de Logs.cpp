#include <stdio.h>

int pesquisaBinaria(int arr[], int esquerda, int direita, int alvo) {
    int comparacoes = 0;

    while (esquerda <= direita) {
        int meio = (esquerda + direita) / 2;
        comparacoes++;

        if (arr[meio] == alvo) {
            printf("Encontrado na posicao %d\n", meio);
            printf("Comparacoes: %d\n", comparacoes);
            return meio;
        } 
        else if (arr[meio] < alvo) {
            esquerda = meio + 1;
        } 
        else {
            direita = meio - 1;
        }
    }

    printf("Nao encontrado\n");
    printf("Comparacoes: %d\n", comparacoes);
    return -1;
}

int main() {
    int arr[] = {1023, 1001, 1050, 1010, 1035, 1040};
    int n = 6;

    for (int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                int t=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=t;
            }
        }
    }

    pesquisaBinaria(arr,0,n-1,1010);
    return 0;
}
