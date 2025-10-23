#include <stdio.h>
#include <assert.h>
int elements_comparision = 0;

int propriedade(int numeros[], int tamanho){
    int count = 0;
    assert(tamanho > 2);
        for (int i = 1; i < tamanho - 1; i++) { 
            elements_comparision+=1;
            if (numeros[i] == numeros[i-1] + numeros[i+1]) {
                count++;
            }
        }
    return count;
}

int main(void){
    int seq1[10] = {1,2,3,4,5,6,7,8,9,10};
    int count = propriedade(seq1, 10);
    printf("Seq1 - Resultado = %d; Nº de Comparações = %d\n", count, elements_comparision);
    elements_comparision = 0;
    int seq2[10] = {1,2,1,4,5,6,7,8,9,10};
    count = propriedade(seq2, 10);
    printf("Seq2 - Resultado = %d; Nº de Comparações = %d\n", count, elements_comparision);
    elements_comparision = 0;
    int seq3[10] = {1,2,1,3,2,6,7,8,9,10};
    count = propriedade(seq3, 10);
    printf("Seq3 - Resultado = %d; Nº de Comparações = %d\n", count, elements_comparision);
    elements_comparision = 0;
    int seq4[10] = {0,2,2,0,3,3,0,4,4,0};
    count = propriedade(seq4, 10);
    printf("Seq4 - Resultado = %d; Nº de Comparações = %d\n", count, elements_comparision);
    elements_comparision = 0;
    int seq5[10] = {0,0,0,0,0,0,0,0,0,0};
    count = propriedade(seq5, 10);
    printf("Seq5 - Resultado = %d; Nº de Comparações = %d\n", count, elements_comparision);
    return 0;
}

//Parece ser um algoritmo sistemático, pois o número de comparações é sempre igual a n-2, onde n é o tamanho do array.
//A complexidade é O(n), pois o número de comparações cresce linearmente com o tamanho do array.

