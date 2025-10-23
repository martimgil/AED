#include <stdio.h>
#include <math.h>
int chamadas = 0;
#include <assert.h>

int recursiva2(int n){
    assert(n>0);
    chamadas++;

    if(n<=1){
        return 1;
    } else {
        return recursiva2(n/2) + recursiva2((n+1)/2)+n;
    }
}

int main (void){
    for(int n=1; n<=15; n++){
        chamadas = 0;
        int v = recursiva2(n);
        printf("n=%d, recursiva2=%d, chamadas=%d\n", n, v, chamadas);
    }
    return 0;
}