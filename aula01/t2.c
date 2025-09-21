#include <stdio.h>

int main(void){
    int v;
    int qnt = 0;
    int maior;
    int menor;
    int soma = 0;

    scanf("%d", &v);
    if (v != -1) {
        maior = v;
        menor = v;
    }
    while(v != -1){
        qnt += 1;
        soma += v;
        if(v > maior){
            maior = v;
        } 
        if (v < menor){
            menor = v;
        }
        scanf("%d", &v);
    }

    printf("Lidos: %d\n", qnt);
    if (qnt > 0) {
        printf("Maior: %d\n", maior);
        printf("Menor: %d\n", menor);
        printf("Média: %.3f\n", (float)soma/qnt);
    }

    return 0;
}