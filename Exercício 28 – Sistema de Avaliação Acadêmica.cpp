#include <stdio.h>

int pesquisaBinaria(int arr[], int e, int d, int alvo){
    int comp=0;
    while(e<=d){
        int m=(e+d)/2;
        comp++;
        if(arr[m]==alvo){
            printf("Posicao %d\nComparacoes %d\n",m,comp);
            return m;
        }else if(arr[m]<alvo){
            e=m+1;
        }else{
            d=m-1;
        }
    }
    printf("Nao encontrado\n");
    return -1;
}

int main(){
    int arr[15];

    printf("Digite 15 notas:\n");
    for(int i=0;i<15;i++){
        scanf("%d",&arr[i]);
    }

    for(int i=0;i<14;i++){
        for(int j=0;j<14-i;j++){
            if(arr[j]>arr[j+1]){
                int t=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=t;
            }
        }
    }

    int alvo;
    printf("Digite a nota a buscar: ");
    scanf("%d",&alvo);

    pesquisaBinaria(arr,0,14,alvo);

    return 0;
}
