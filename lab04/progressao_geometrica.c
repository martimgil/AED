#include <stdio.h>
#include <assert.h>

int ops = 0;

int numbers(int a[], int n) {
    assert(n > 2);
    int r=a[1]/a[0];
    int ret =1;
    for(int i=2; i<n; i++) {
        ops++;
        if(r*a[i-1] != a[i]) {
            ret = 0;
            break;
        }
    }
    return ret; 
}

int main() {
    int seq1[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int seq2[10] = {1, 2, 4, 4, 5, 6, 7, 8, 9, 10};
    int seq3[10] = {1, 2, 4, 8, 5, 6, 7, 8, 9, 10};
    int seq4[10] = {1, 2, 4, 8, 16, 6, 7, 8, 9, 10};
    int seq5[10] = {1, 2, 4, 8, 16, 32, 7, 8, 9, 10};
    int seq6[10] = {1, 2, 4, 8, 16, 32, 64, 8, 9, 10};
    int seq7[10] = {1, 2, 4, 8, 16, 32, 64, 128, 9, 10};
    int seq8[10] = {1, 2, 4, 8, 16, 32, 64, 128, 256, 10};
    int seq9[10] = {1, 2, 4, 8, 16, 32, 64, 128, 256, 512};

    int res;
    res = numbers(seq1, 10);
    printf("Seq1 - Resultado = %d; Nº de Comparações = %d\n", res, ops);
    ops = 0;

    res = numbers(seq2, 10);
    printf("Seq2 - Resultado = %d; Nº de Comparações = %d\n", res, ops);
    ops = 0;

    res = numbers(seq3, 10);
    printf("Seq3 - Resultado = %d; Nº de Comparações = %d\n", res, ops);
    ops = 0;

    res = numbers(seq4, 10);
    printf("Seq4 - Resultado = %d; Nº de Comparações = %d\n", res, ops);
    ops = 0;

    res = numbers(seq5, 10);
    printf("Seq5 - Resultado = %d; Nº de Comparações = %d\n", res, ops);
    ops = 0;

    res = numbers(seq6, 10);
    printf("Seq6 - Resultado = %d; Nº de Comparações = %d\n", res, ops);
    ops = 0;

    res = numbers(seq7, 10);
    printf("Seq7 - Resultado = %d; Nº de Comparações = %d\n", res, ops);
    ops = 0;

    res = numbers(seq8, 10);
    printf("Seq8 - Resultado = %d; Nº de Comparações = %d\n", res, ops);
    ops = 0;

    res = numbers(seq9, 10);
    printf("Seq9 - Resultado = %d; Nº de Comparações = %d\n", res, ops);
    ops = 0;

    return 0;
}