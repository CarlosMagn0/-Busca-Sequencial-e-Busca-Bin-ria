#include <stdio.h>

int pesquisaBinaria(int arr[], int e, int d, int alvo){
    while(e<=d){
        int m=(e+d)/2;
        if(arr[m]==alvo){
            printf("Encontrado na posicao %d\n",m);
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
    int arr[]={3005,3001,3003,3002,3004};
    int n=5;

    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                int t=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=t;
            }
        }
    }

    pesquisaBinaria(arr,0,n-1,3003);
    return 0;
}
