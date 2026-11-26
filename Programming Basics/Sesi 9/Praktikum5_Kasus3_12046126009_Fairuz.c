/*
 * Program    : Value Swap Program
 * Name       : Fairuz Nadhir Amarulloh
 * Student ID : 12046126009
 * Class      : SI - 26
 * Date       : November 25, 2026
 * Description: Swaps the values of two integer variables using pointer parameters (pass by reference).
 */
#include <stdio.h>
#include <stdint.h>

// Function prototype with pointer parameters (pass by reference)
void swap(uint32_t *a, uint32_t *b);

int main(void) {
    uint32_t num_a, num_b;

    printf("=== VALUE SWAP PROGRAM ===\n");
    printf("Enter number A : ");
    scanf("%u", &num_a);
    printf("Enter number B : ");
    scanf("%u", &num_b);

    printf("\nBefore swap : A = %u, B = %u\n", num_a, num_b);

    // Pass by reference - send the variable ADDRESSES, not their values
    swap(&num_a, &num_b);

    printf("After swap  : A = %u, B = %u\n", num_a, num_b);
    return 0;
}

void swap(uint32_t *a, uint32_t *b) {
    int temp;
    temp = *a;  // store the value at address a into temp
    *a = *b;    // assign the value at address b to address a
    *b = temp;  // assign the value of temp to address b
}
