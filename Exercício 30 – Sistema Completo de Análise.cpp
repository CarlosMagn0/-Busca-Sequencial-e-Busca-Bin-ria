#include <stdio.h>

int seq(int arr[], int n, int alvo, int *comp){
    *comp=0;
    for(int i=0;i<n;i++){
        (*comp)++;
        if(arr[i]==alvo){
            return i;
        }
    }
    return -1;
}

int bin(int arr[], int e, int d, int alvo, int *comp){
    *comp=0;
    while(e<=d){
        int m=(e+d)/2;
        (*comp)++;
        if(arr[m]==alvo) return m;
        else if(arr[m]<alvo) e=m+1;
        else d=m-1;
    }
    return -1;
}

int main(){
    int arr[20],n=20;

    printf("Digite 20 numeros:\n");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    printf("Dados originais:\n");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }

    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                int t=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=t;
            }
        }
    }

    int alvo,comp1,comp2;
    printf("\nDigite o valor para busca: ");
    scanf("%d",&alvo);

    int r1=seq(arr,n,alvo,&comp1);
    int r2=bin(arr,0,n-1,alvo,&comp2);

    printf("\nSequencial -> pos %d comp %d\n",r1,comp1);
    printf("Binaria -> pos %d comp %d\n",r2,comp2);

    if(comp2<comp1)
        printf("Binaria mais eficiente\n");
    else
        printf("Sequencial mais eficiente\n");

    return 0;
}
