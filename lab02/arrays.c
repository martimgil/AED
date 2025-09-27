#include <stdio.h>
#include <stdlib.h>

// Display the contents of array a with n elements 
// Pre-Conditions: a != NULL and n > 0 
// Example of produced output: Array = [ 1.00, 2.00, 3.00 ] 

void DisplayArray(double* a, size_t n) {
    if(a!=NULL && n>0){
        printf("Array = [ ");
        for(int i = 0; i<n; i++){
            printf("%.2f", a[i]);
            if(i < n - 1){
                printf(", ");
            }
        }
        printf(" ]\n");
    } else{
        return;
    }
} 

// Read the number of elements, allocate the array and read its elements 
// Condition: number of elements > 0 
// Pre-Condition: size_p != NULL 
// Return NULL if memory allocation fails 
// Set *size_p to ZERO if memory allocation fails 

double* ReadArray(size_t* size_p) {
    if(size_p != NULL){
        int number;
        printf("Número de elementos: ");
        scanf("%d", &number);
    
        if (number > 0) {
            double* array = (double*)malloc(number * sizeof(double));
            if (array == NULL) {
                *size_p = 0;
                return NULL;
            }
            *size_p = number;
            for (int i = 0; i < number; i++) {
                printf("Elemento %d: ", i + 1);
                scanf("%lf", &array[i]);
            }
            return array;
        } else {
            *size_p = 0;
            return NULL;
        }
    } else {
        return NULL;
    }
}

// Allocate and return a new array with (size_1 + size_2) elements 
// which stores the elements of array_1 followed by the elements of array_2 
// Pre-Conditions: array_1 != NULL and array_2 != NULL 
// Pre-Conditions: size_1 > 0 and size_2 > 0 
// Return NULL if memory allocation fails 

double* Append(double* array_1, size_t size_1, double* array_2, size_t size_2) {
    if (array_1 != NULL && array_2 != NULL && size_1 > 0 && size_2 > 0) {
        double* array = (double*)malloc((size_1 + size_2) * sizeof(double));
        if (array == NULL) {
            return NULL;
        }
        for (size_t i = 0; i < size_1; i++) {
            array[i] = array_1[i];
        }
        for (size_t i = 0; i < size_2; i++) {
            array[size_1 + i] = array_2[i];
        }
        return array;
    }
    return NULL;
} 
 
// Test example:    Array = [ 1.00, 2.00, 3.00 ] 
//                  Array = [ 4.00, 5.00, 6.00, 7.00 ] 
//                  Array = [ 1.00, 2.00, 3.00, 4.00, 5.00, 6.00, 7.00 ]

int main(void){
    size_t size1 = 0, size2 = 0;
    double* array1 = ReadArray(&size1);
    double* array2 = ReadArray(&size2);

    DisplayArray(array1, size1);
    DisplayArray(array2, size2);
    double* array3 = Append(array1, size1, array2, size2);
    size_t size3 = size1 + size2;
    DisplayArray(array3, size3);

    free(array1);
    free(array2);
    free(array3);

    return 0;
}