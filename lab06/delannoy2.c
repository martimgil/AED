#include <stdio.h>
#include <stdlib.h>

#define SIZE 100
unsigned long ADDS;
unsigned int** cache;


long unsigned int delannoy(unsigned int m, unsigned int n) {
    if (m == 0 || n == 0) {
        cache[m][n] = 1;
    }
    if (cache[m][n] != (unsigned int)-1) {
        return cache[m][n];  
    } else {
        ADDS += 2;  
        cache[m][n] = delannoy(m - 1, n) + delannoy(m - 1, n - 1) + delannoy(m, n - 1);
    }

    return cache[m][n];
}

unsigned int** initmemo(int n){
    unsigned int ** mem = (unsigned int **)malloc((n+1)*sizeof(unsigned int *));
    for(int i = 0; i <= n; i++){
        mem[i] = malloc((n+1)*sizeof(unsigned int));

        for(int j = 0; j <= n; j++){
            mem[i][j] = (unsigned int)-1;
        }
    
    }
    return mem;
}

int main(int argc, char *argv[]) {
    int n = 0;

    if (argc != 2) {
        printf("Usage: %s <n>\n", argv[0]);
        return 1;
    }

    n = atoi(argv[1]);
    cache = initmemo(n);

    printf("%10s %20s %20s\n", "n", "res", "ADDS");

    for (int i = 1; i <= n; i++) {
        ADDS = 0;
        long unsigned int res = delannoy(i, i);
        printf("%10d %20lu %20lu\n", i, res, ADDS);
    }

    return 0;
}