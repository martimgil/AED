#include <stdio.h>
#include <math.h>

int main(void){
    int menor;
    int maior;
    int espacamento;
    int i;

    printf("Menor ângulo: ");
    scanf("%d", &menor);
    printf("Maior ângulo: ");
    scanf("%d", &maior);
    printf("Espaçamento: ");
    scanf("%d", &espacamento);

    printf("ang sin(ang)      cos(ang)\n");
    printf("--- ------------- -------------\n");

    printf("%d   %.5f  %.5f\n", i, sin(i), cos(i));
}