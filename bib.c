#include<stdio.h>
#include<string.h>
#include<locale.h>

#define N 20

int main(void){
    setlocale(LC_ALL, "Portuguese");

    char origem[N] = {"Hello, world!"};
    char destino[N];

    printf("\n Antes do srtcpy: \n");
    puts(origem);
    puts(destino);

    srtcpy(destino, origem);

    printf("Depois do srtcpy: \n");
    puts(origem);
    puts(destino);
}