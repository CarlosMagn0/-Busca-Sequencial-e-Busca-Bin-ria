#include <stdio.h>

int buscaSeq(int arr[], int n, int alvo){
    int comp=0;
    for(int i=0;i<n;i++){
        comp++;
        if(arr[i]==alvo){
            printf("Sequencial encontrou na posicao %d\n",i);
            printf("Comparacoes: %d\n",comp);
            return comp;
        }
    }
    printf("Sequencial nao encontrou\n");
    return comp;
}

int buscaBin(int arr[], int e, int d, int alvo){
    int comp=0;
    while(e<=d){
        int m=(e+d)/2;
        comp++;
        if(arr[m]==alvo){
            printf("Binaria encontrou na posicao %d\n",m);
            printf("Comparacoes: %d\n",comp);
            return comp;
        }else if(arr[m]<alvo){
            e=m+1;
        }else{
            d=m-1;
        }
    }
    printf("Binaria nao encontrou\n");
    return comp;
}

int main(){
    int arr[]={64,21,33,70,12,85,50};
    int n=7;

    buscaSeq(arr,n,50);

    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                int t=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=t;
            }
        }
    }

    buscaBin(arr,0,n-1,50);

    printf("Binaria mais eficiente pois faz menos comparacoes\n");

    return 0;
}
