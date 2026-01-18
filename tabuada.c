 #include<stdio.h>
 #include<stdlib.h>
 int main(void){
    int i;
    int num;
    int soma=0, sub, multi, div;

    printf("\n Insira o  numero: ");
    scanf("%d", &num);

    for(i=1; i<11; i++){
        multi = num * i;
        printf("\n%d x %d  = %d",  num, i, multi);
    }

    printf("\n");

    for(i=1; i<11; i++){
        soma = num + i;
        printf("\n%d + %d = %d",    num,  i, soma);
    }

    printf("\n");

    for(i=1; i<11; i++){
        sub = num - i;
        printf("\n%d - %d = %d",    num, i, sub);
    }

    printf("\n");

    for(i=1; i<11; i++){
        div = num / i;
        printf("\n%d / %d = %d",    num, i, div);
    }
 }