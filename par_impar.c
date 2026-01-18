#include<stdio.h>
#include<stdlib.h>
int main(void){
    int numero;

    printf("\n Insira um numero: ");
    scanf("%d", &numero);

    if (numero % 2 == 0){
        printf("\n O numero eh par");
    }
    else if (numero % 2 == 1){
        printf("\n O numero eh impar");
    }
}