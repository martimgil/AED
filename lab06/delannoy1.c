#include <stdio.h>
#include <stdlib.h>  
unsigned long ADDS; 

unsigned int delannoy(unsigned int m, unsigned int n) {
    unsigned int A[m+1][n+1];

    for(unsigned int i = 0; i <= m; i++) {
        A[i][0] = 1;
    }
    for(unsigned int j = 0; j <= n; j++) {
        A[0][j] = 1;
    }

    for(unsigned int i = 1; i <= m; i++) {
        for(unsigned int j = 1; j <= n; j++) {
            ADDS += 2;
            A[i][j] = A[i-1][j] + A[i-1][j-1] + A[i][j-1];
        }
    }
    return A[m][n];
}

int main(int argc, char *argv[]) {
    int n = 0;

    if(argc != 2) {
        printf("Usage: %s <n>\n", argv[0]);
        return 1;
    }

    n = atoi(argv[1]);
    if(n <= 0) {
        printf("n must be a positive integer\n");
        return 1;
    }

    printf("%10s %20s %20s\n", "n", "res", "ADDS");

    for(int i = 1; i <= n; i++) {
        ADDS = 0;
        unsigned int res = delannoy(i, i);  
        printf("%10d %20u %20lu\n", i, res, ADDS);  
    }

    return 0;
}

//A(n) = 2n²
//O(n²)
