/**
 * Program      : A Calculator with a Menu
 * Name         : Fairuz Nadhir Amarulloh
 * NIM          : 12046126009
 * Description  : Simple Calculator. Using switch-case for menu integrations, 
 *                denominator checks for a division using if statment, and
 *                type cast numerator to float, to avoid integer truncation
 */
#include <stdio.h>

int main() {
    // mutate variable
    int x;
    int y;
    int result;
    int menu;
    float division;

    printf("======== CALCULATOR SI ========\n");
    printf("1. Addition\n");
    printf("2. Substraction\n");
    printf("3. Multipication\n");
    printf("4. Division\n");
    printf("Select an Operation (1-4):  ");
    scanf("%d", &menu);
    printf("================================\n");

    printf("Input the x: ");
    scanf("%d", &x);
    printf("Input the y: ");
    scanf("%d", &y);

    switch(menu) {
        case 1:
            // Addition
            result = x + y;
            printf("The sum of x and y is: %d\n", result);
            break;
        case 2:
            // Substraction
            result = x - y;
            printf("The result of substracting x from y is: %d\n", result);
            break;
        case 3:
            // Multipication
            result = x * y;
            printf("The product x and y is: %d\n", result);
            break;
        case 4:
            // Division
            if (y == 0) {
                printf("ERROR: The denominator cannot be zero.");
                return 1; // return non-zero to indicate the program failed to execute
            }
            division = (float)x / y; // Type cast x to float, to get a decimal result and avoid integer truncation
            printf("The result of dividing x by y is: %.2f\n", division);
            break;
        default:
            printf("ERROR: Cannot find the menu");
    }
    printf("================================\n");
    return 0; // return zero to indicate the program run successfully
}