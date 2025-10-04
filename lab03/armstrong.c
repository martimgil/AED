#include <stdio.h>



int main(){
    int potencias[10];
    int count = 0;
    //Calcular potências dos algarismos

    for(int i=0; i<=9; i++){
        potencias[i] = i*i*i;
        count+=3;
    } 
        
    for(int h = 1; h<=9; h++){
        for(int d=0; d<=9; d++){
            for(int u=0; u<=9; u++){
                int number = h*100 + d*10 + u;
                int sum = potencias[h] + potencias[d] + potencias[u];
                count++;
                if(number == sum){
                    printf("%d = %d³ + %d³ + %d³\n", 
                           number, h, d, u);
                    printf("%d = %d + %d + %d\n", 
                           number, potencias[h], potencias[d], potencias[u]);                }
            }
        }
    }

    printf("Operações Criticas: %d\n", count);
    
}
