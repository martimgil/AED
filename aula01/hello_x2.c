#include <stdio.h>

int main(int argc, char *argv[]){

    char *nome = argv[1];
    char *apelido = argv[2];

    printf("Hello %s %s!\n", nome, apelido);
}