#include <stdio.h>
#include <stddef.h>
#include <math.h>

// The coefficients of a degree n polynomial 
// are stored in an array p of size (n + 1) 
// p[0] is the coefficient of the largest degree term 
// p[n] is the coefficient of the zero-degree term 
 
 
// Display a polynomial 
// Pre-Conditions: coef != NULL and degree >= 0 
// Example of produced output:  
// Pol(x) = 1.000000 * x^2 + 4.000000 * x^1 + 1.000000 

void DisplayPol(double* coef, size_t degree) {
    if (coef != NULL && degree >= 0) {
        printf("Pol(x) = ");
        for (size_t i = 0; i <= degree; i++) {
            printf("%.6f", coef[i]);
            if (degree - i > 0) {
                printf(" * x^%zu", degree - i);
            }
            if (i < degree) {
                printf(" + ");
            }
        }
        printf("\n");
    }
}
 
// Compute the value of a polynomial using Horner’s method: 
// Pre-Conditions: coef != NULL and degree >= 0  
double ComputePol(double* coef, size_t degree, double x) {
    if (coef != NULL && degree >= 0) {
        double result = coef[0];
        for (size_t i = 1; i <= degree; i++) {
            result = result * x + coef[i];
        }
        return result;
    }
    return 0.0; 
} 
 
// Test example:     
// Pol(x) = 1.000000 * x^2 + 4.000000 * x^1 + 1.000000 
// Pol(2.000000) = 13.000000 

int main(void) {
    double coef[] = {1.0, 4.0, 1.0}; // Represents 1*x^2 + 4*x^1 + 1
    size_t degree = 2;
    double x = 2.0;

    DisplayPol(coef, degree);

    double value = ComputePol(coef, degree, x);
    printf("Pol(%.6f) = %.6f\n", x, value);

    double root1, root2;
    unsigned int num_roots = GetRealRoots(coef, degree, &root1, &root2);

    if (num_roots == 0) {
        printf("No real roots.\n");
    } else if (num_roots == 1) {
        printf("One real root: %.6f\n", root1);
    } else if (num_roots == 2) {
        printf("Two real roots: %.6f and %.6f\n", root1, root2);
    }

    return 0;
}
 
// Compute the real roots, if any, of a second-degree polynomial 
// Pre-Conditions: coef != NULL and degree == 2 and coef[0] != 0 
// Pre-Conditions: root_1 != NULL and root_2 != NULL 
// Return values: 0 -> no real roots 
//    1 -> 1 real root with multiplicity 2 
//    2 -> 2 distinct real roots 
// The computed root values are returned via the root_1 and root_2 
// pointer arguments 
// Assign 0.0 to the *root_1 and *root_2 if there are no real roots 
unsigned int  
GetRealRoots(double* coef, size_t degree, double* root_1, double* root_2)  
{
    if (coef == NULL || degree != 2 || coef[0] == 0.0 || root_1 == NULL || root_2 == NULL) {
        *root_1 = 0.0;
        *root_2 = 0.0;
        return 0;
    }
    
    double a = coef[0];
    double b = coef[1];
    double c = coef[2];
    double discriminant = b * b - 4 * a * c;
    
    if (discriminant < 0) {
        *root_1 = 0.0;
        *root_2 = 0.0;
        return 0;
    } else if (discriminant == 0) {
        *root_1 = -b / (2 * a);
        *root_2 = *root_1;
        return 1;
    } else {
        *root_1 = (-b + sqrt(discriminant)) / (2 * a);
        *root_2 = (-b - sqrt(discriminant)) / (2 * a);
        return 2;
    }
}