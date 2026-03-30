#include <stdio.h>

int seq(int arr[], int n, int alvo){
    for(int i=0;i<n;i++){
        if(arr[i]==alvo){
            printf("Seq pos %d\n",i);
            return i;
        }
    }
    printf("Nao encontrado\n");
    return -1;
}

int bin(int arr[], int e, int d, int alvo){
    while(e<=d){
        int m=(e+d)/2;
        if(arr[m]==alvo){
            printf("Bin pos %d\n",m);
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
    int arr[5],n=5,op,alvo;

    printf("Digite 5 numeros:\n");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    printf("Digite o valor a buscar: ");
    scanf("%d",&alvo);

    printf("Escolha o tipo de busca:\n1 - Sequencial\n2 - Binaria\nOpcao: ");
    scanf("%d",&op);

    if(op==1){
        seq(arr,n,alvo);
    }else{
        for(int i=0;i<n-1;i++){
            for(int j=0;j<n-i-1;j++){
                if(arr[j]>arr[j+1]){
                    int t=arr[j];
                    arr[j]=arr[j+1];
                    arr[j+1]=t;
                }
            }
        }
        bin(arr,0,n-1,alvo);
    }

    return 0;
}
