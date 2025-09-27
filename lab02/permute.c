#include <stdio.h>

void Permute(int* a, int* b, int* c) {
    int temp = *a;
    *a = *c;
    *c = *b;
    *b = temp;
}

int main() {
    int x = 1, y = 2, z = 3;
    
    printf("Antes da permutacao:\n");
    printf("x = %d, y = %d, z = %d\n", x, y, z);
    
    Permute(&x, &y, &z);
    
    printf("Depois da permutacao:\n");
    printf("x = %d, y = %d, z = %d\n", x, y, z);
    
    return 0;
}