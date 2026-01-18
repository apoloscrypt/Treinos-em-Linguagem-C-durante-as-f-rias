#include<stdio.h>
#include<stdlib.h>
int main(void){
    int i;
    int notas[4];
    int soma = 0, media = 0;

    for (i=0; i<4; i++){
        printf("\n Insira as 4 notas: ");
        scanf("%d", &notas[i]);
        soma = soma + notas[i];
    }

    media = soma/4;
    printf("media eh %d",    media);

    if (media >= 6){
        printf("\n Aprovado!");
    }
    else if (media == 5){
        printf("\n Recuperação: ");
        scanf("%d", &media);
        if (media >= 7){
            printf("\n Recuperou!");
        }
        else{
            printf("\n Reprovou!");
        }
    }
    else if (media < 5){
        printf("\n Reprovado!");
    }
    
}