#include<stdio.h>
#include<stdlib.h>
int main(){
    int i;
    int num[2];
    
    for (i=0; i<2; i++){
        printf("\n Insira dois numeros: ");
        scanf("%d",    &num[i]);
    }

    if (num[0] > num[1]){
        printf("\n O maior numero eh %d",   num[0]);
    }
    else if(num[0] < num[1]){
        printf("\n O maior numero eh %d",   num[1]);
    }
    else{
        printf("\n Os numeros sao iguais");
    }

    return 0;
}