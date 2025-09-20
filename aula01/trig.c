#include <stdio.h>
#include <math.h>

int main(void){
    int menor;
    int maior;
    int espacamento;
    int i;
    FILE *f = NULL;

    printf("Menor ângulo: ");
    if (scanf("%d", &menor) != 1) return 1;
    printf("Maior ângulo: ");
    if (scanf("%d", &maior) != 1) return 1;
    printf("Espaçamento: ");
    if (scanf("%d", &espacamento) != 1) return 1;

    f = fopen("tabela.txt", "w");
    if (!f) {
        perror("fopen");
        return 1;
    }

    if (espacamento <= 0) {
        fprintf(stderr, "Espaçamento deve ser > 0\n");
        fclose(f);
        return 1;
    }

    printf("ang sin(ang)      cos(ang)\n");
    printf("--- ------------- -------------\n");
    fprintf(f, "ang sin(ang)      cos(ang)\n");
    fprintf(f, "--- ------------- -------------\n");

    double pi = acos(-1.0);
    for (i = menor; i <= maior; i += espacamento) {
        double rad = i * pi / 180.0;
        double s = sin(rad);
        double c = cos(rad);
        printf("%d   %.5f  %.5f\n", i, s, c);
        fprintf(f, "%d   %.5f  %.5f\n", i, s, c);
    }

    fclose(f);
    printf("Tabela escrita em: tabela.txt\n");
    return 0;
}