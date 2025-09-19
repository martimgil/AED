#include <stdio.h>

int main(void){
    char nome[20];
    char apelido[20];

    printf("Nome: ");
    //scanf(nome, 20, stdin);
    scanf("%s", nome);
    printf("Apelido: ");
    //scanf(apelido, 20, stdin);
    scanf("%s", apelido);

    printf("Hello %s %s!", nome, apelido);

    return 0;
}