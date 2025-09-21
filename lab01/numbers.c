#include <stdio.h>
#include <math.h>

int main(void){

    int i;
    printf("n n² sqrt(n)\n");
    for(i=0; i<10; i++){
        printf("%d %d %.2f\n", i,i*i, sqrt((double)i));
    };

    return 0;
}