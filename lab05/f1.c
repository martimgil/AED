#include <stdio.h>
#include <math.h>

int chamadas = 0;

#include <assert.h>

int recursiva1(int n){
    assert(n>0);
    chamadas++;
    if(n==1){
        return 1;
    }else{
        return recursiva1(floor(n/2)) + n;
    }
}

int main (void){
    for(int n=1; n<=16; n++){
        chamadas = 0;
        int v = recursiva1(n);
        printf("n=%d, recursiva1=%d, chamadas=%d\n", n, v, chamadas);
    }
    return 0;
}
