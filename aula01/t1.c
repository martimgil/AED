#include <stdio.h>

int main (void){
    char op[2];
    int n1;
    int n2;
    int result;
    printf("Operacao: ");
    scanf("%s", op);

    printf("N1: ");
    scanf("%d", &n1);    
    
    printf("N2: ");
    scanf("%d", &n2);

    if(op[0] == '+'){
        result = n1 + n2;
    } else if (op[0] == '-'){
        result = n1 - n2;
    } else if (op[0] == '*'){
        result = n1 * n2;
    } else if (op[0] == '/'){
        result = n1 / n2;
    } else {
        printf("Operacao invalida!");
        return 1;
    }

    printf("%d %s %d = %d\n", n1, op, n2, result);
    return 0;
}