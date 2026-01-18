#include<stdio.h>
#include<stdlib.h>
int main(void){
    int i;
    int n, soma = 0;

    printf("\n Insira o numero: ");
    scanf("%d", &n);

    for (i=0; i<=n; i++){
        soma = soma + i;
    }

    printf("\n A soma de 1 ate %d eh %d",   n, soma);
}