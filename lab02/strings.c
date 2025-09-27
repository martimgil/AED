#include <stdio.h>
#include <string.h>
#include <ctype.h>


int main(void){
    char s1[20];
    char s2[20];
    int count = 0;
    int count2 = 0;
    printf("S1: ");
    scanf("%s", s1);
    printf("S2: ");
    scanf("%s", s2);
    char s2_2[20];

    for(char *p = s1; *p; p++){
        if(isalpha((char)*p)){
            count++;
            *p = tolower((char)*p);
        }
    }
+   printf("Contagem de S1: %d\n", count);
+   printf("S1 em minusculas: %s\n", s1);

    for(char *p = s2; *p; p++){
        if(isupper((char)*p)){
            count2++;
            *p = tolower((char)*p);
        }

    }


    printf("Contagem de S2: %d\n", count2);
    printf("S2 em minusuclas: %s\n", s2);
    

    // Comparar as duas strings
    int cmp = strcmp(s1, s2);
    if (cmp == 0) {
        printf("As strings são iguais.\n");
    } else if (cmp < 0) {
        printf("Ordem lexicográfica:\n%s\n%s\n", s1, s2);
    } else {
        printf("Ordem lexicográfica:\n%s\n%s\n", s2, s1);
    }
    
    // criar uma cópia da segunda string
    strcpy(s2_2, s2);
    printf("Cópia da segunda string: %s\n", s2_2);

    //concatenar a string 2 com a sua copia
    size_t space = sizeof(s2_2) - strlen(s2_2) - 1;
    strncat(s2_2, s2, space);
    printf("S2 com a sua copia: %s\n", s2_2);

    return 0;
}
