#include <stdio.h>
#include <math.h>

int chamadas = 0;

#include <assert.h>

int recursiva3(int n){
    assert(n>0);
    chamadas++;
    if(n<=1){
        return 1;
    } else if (n%2==0){
        return 2*recursiva3(n/2) + n;
    } else {
        return recursiva3(n/2) + recursiva3((n-1)/2) + n;
    }
}

int main (void){
    for(int n=1; n<=15; n++){
        chamadas = 0;
        int v = recursiva3(n);
        printf("n=%d, recursiva3=%d, chamadas=%d\n", n, v, chamadas);
    }
    return 0;
}