#include<stdio.h>
#include<stdlib.h>
int main(void){
    char s[10];

    printf("Digite algo: \n");
    gets(s);
    fflush(stdin);

    puts("Resultado: ");
    puts(s);
    puts("");

    printf("Digite algo (leitura fgets):    \n");
    fgets(s, 10, stdin);
    fflush(stdin);

    puts("Resultado");
    puts(s);

}