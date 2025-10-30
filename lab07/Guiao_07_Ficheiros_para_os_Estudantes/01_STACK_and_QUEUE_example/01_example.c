//
// TO DO : desenvolva um algoritmo para verificar se um numero inteiro positivo
//         e uma capicua
//         Exemplos: 12321 e uma capiacua, mas 123456 nao e
//         USE uma PILHA DE INTEIROS (STACK) e uma FILA DE INTEIROS (QUEUE)
//
// TO DO : design an algorithm to check if the digits of a positive decimal
//         integer number constitue a palindrome
//         Examples: 12321 is a palindrome, but 123456 is not
//         USE a STACK of integers and a QUEUE of integers
//

#include <stdio.h>

#include "IntegersQueue.h"
#include "IntegersStack.h"

int main(void) { 

    unsigned int numero, original;
    printf("Enter a number: ");
    scanf("%u", &numero);
    original=numero;



    Stack* s = StackCreate(20);
    Queue* q = QueueCreate(20);


    while(numero!=0){
        int digit=numero%10;
        StackPush(s, digit);
        QueueEnqueue(q, digit);
        numero/=10;
    }

    int is_palindrome=1;

    while(!StackIsEmpty(s)){
        if(StackPop(s)!=QueueDequeue(q)){
            is_palindrome=0;
            break;
        }
    }   


    Stack** adrS = &s;
    StackDestroy(adrS);
    Queue** adrQ = &q;
    QueueDestroy(adrQ);

    printf("The number %u is %sa palindrome\n", original, is_palindrome ? "" : "not ");


    return 0;
}
