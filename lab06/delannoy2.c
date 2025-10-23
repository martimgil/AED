#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 10001
unsigned long ADDS;
long long cache[MAX_SIZE][MAX_SIZE];  


long long delannoy(int m, int n) {
    if (m == 0 || n == 0) {
        return 1;
    }
    if (cache[m][n] != -1) {
        return cache[m][n];  
    }
    ADDS += 2;  
    cache[m][n] = delannoy(m - 1, n) + delannoy(m - 1, n - 1) + delannoy(m, n - 1);
    return cache[m][n];
}

int main(int argc, char *argv[]) {
    int n = 0;

    if (argc != 2) {
        printf("Usage: %s <n>\n", argv[0]);
        return 1;
    }

    n = atoi(argv[1]);
    if (n <= 0 || n >= MAX_SIZE) {
        printf("n must be a positive integer less than %d\n", MAX_SIZE);
        return 1;
    }

    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= n; j++) {
            cache[i][j] = -1;
        }
    }

    printf("%10s %20s %20s\n", "n", "res", "ADDS");

    for (int i = 1; i <= n; i++) {
        ADDS = 0;
        long long res = delannoy(i, i);
        printf("%10d %20lld %20lu\n", i, res, ADDS);
    }

    return 0;
}