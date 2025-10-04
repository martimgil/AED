#include <stdio.h>
#include <math.h>

int main(){
    int fatoriais[10];
    int count = 0;
    //Calcular factorial dos algarismos

    for(int i=0; i<=9; i++){
        fatoriais[i] = 1;
        for(int j=i; j>0; j--){  // Changed i-- to j--
            fatoriais[i] *= j;
            count++;
        }
    } 

    for(int num = 1; num<1000000; num++){
        int n = num;
        int soma = 0;

        //Decompor o número em digitos e somar os fatoriais
        while (n > 0) {
            int digit = n % 10;
            soma += fatoriais[digit];
            count++;
            n /= 10;
        }

        if (num == soma) {
            printf("%d\n", num);  // Added print statement to show results
        }
    }

    printf("%d Operações\n", count);
    return 0;  // Added return statement
}