/*
 * Program    : Simple Calculator
 * Name       : Fairuz Nadhir Amarulloh
 * Student ID : 12046126009
 * Class      : SI - 26
 * Date       : November 25, 2026
 * Description: 4 basic math functions using prototypes and modularity.
 */
#include <stdio.h>

// In C language we can declare the function first before give them the definition
float sum(float a, float b);
float sub(float a, float b);
float mul(float a, float b);
float div(float a, float b);

int main(void) {
    float num1, num2;

    printf("=== SIMPLE CALCULATOR ===\n");
    printf("Input the num1  : ");
    scanf("%f", &num1);
    printf("Input the num2  : ");
    scanf("%f", &num2);

    printf("\n=== OPERATION RESULT ===\n");
    printf("%.2f + %.2f = %.2f\n", num1, num2, sum(num1, num2));
    printf("%.2f - %.2f = %.2f\n", num1, num2, sub(num1, num2));
    printf("%.2f * %.2f = %.2f\n", num1, num2, mul(num1, num2));
    printf("%.2f / %.2f = %.2f\n", num1, num2, div(num1, num2));

    return 0;
}

// Definition of the declared function above
float sum(float a, float b) {
    return a + b;
}

float sub(float a, float b) {
    return a - b;
}

float mul(float a, float b) {
    return a * b;
}

float div(float a, float b) {
    if (b == 0) {
        printf("ERROR: the denominator cannot be zero");
    }
    return a / b;
}

