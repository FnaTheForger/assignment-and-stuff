/**
 * Program    : Multiplication Table (Nested Loop)
 * Nama       : Fairuz Nadhir Amarulloh
 * NIM        : 12046126009
 * Description: Nested for loop to print an N x N multiplication table
 */
#include <stdio.h>
#include <stdint.h>

int main() {
    uint32_t n;

    printf("Input N (1-10): ");
    scanf("%u", &n);

    if (n < 1 || n > 10) {
        printf("N must in between 1 to 10.\n");
        return 1;
    }

    // n = 5
    // line = 1, 1 <= 5 ? Yeah, enter inner loop
    //   column = 1, 1 <= 5 ? Yeah -> print 1 * 1 = 1 -> column++
    //   column = 2, 2 <= 5 ? Yeah -> print 1 * 2 = 2 -> column++
    //   column = 3, 3 <= 5 ? Yeah -> print 1 * 3 = 3 -> column++
    //   column = 4, 4 <= 5 ? Yeah -> print 1 * 4 = 4 -> column++
    //   column = 5, 5 <= 5 ? Yeah -> print 1 * 5 = 5 -> column++
    //   column = 6, 6 <= 5 ? Nope -> stop inner loop
    // print \n for the newline
    // line++ (line becomes 2)

    // line = 2, 2 <= 5 ? Yeah, enter inner loop
    // Do the same thing....
    for (uint32_t line = 1; line <= n; line++) {
        for (uint32_t column = 1; column <= n; column++) {
            printf("%4u", line * column);
        }
        printf("\n");
    }

    return 0;
}