#include <stdio.h>
#include <stdlib.h>  
unsigned long ADDS; 

unsigned int moedas(unsigned int n) {
    unsigned int c = 1;
    if (n == 0) {
        return 0;
    } 
    if(n==1){
        return c;

    }
    else {
        ADDS+=2;
        return c + moedas(n-2);
    }
}







int main(int argc, char *argv[]) {
    int n=0;

    if(argc!=2){
        printf("Usage: %s <n>\n", argv[0]);
        return 1;
    }

    n = atoi(argv[1]);
    if(n <= 0){
        printf("n must be a positive integer\n");
        return 1;
    }

    printf("%10s %20s %20s\n", "n", "res", "ADDS");

    for(int i=1; i<=n; i++){
        ADDS=0;
        int res = delannoy(i,i);  
        printf("%10d %20d %20lu\n", i, res, ADDS);  
    }

    return 0;
}

// A(n) = c*5^n
// A constante c indica que é um valor a volta do 5, pois não é possível determinar o valor exato
// O(5^N)