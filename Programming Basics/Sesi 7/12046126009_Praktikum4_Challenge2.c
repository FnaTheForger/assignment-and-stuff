/**
 * Program    : Login System with Attempt Limits
 * Nama       : Fairuz Nadhir Amarulloh
 * NIM        : 12046126009
 * Description: While loop with an attempt counter and a break statement
 */
#include <stdio.h>
#include <stdint.h>
#include <string.h>

#define MAKS_ATTEMPT 3

const char ADMIN[] = "admin";
const uint32_t ADMIN_PASS = 1234;

int main() {
    char username[20];
    uint32_t password;
    uint32_t attempts = 0;
    uint8_t success = 0;

    while (attempts < MAKS_ATTEMPT) {
        printf("Username: ");
        scanf("%19s", username);
        printf("Password: ");
        scanf("%u", &password);
        attempts++;

        if (strcmp(username, ADMIN) == 0 && password == ADMIN_PASS) {
            printf("Login Successful\n");
            success = 1;
            break;
        }

        printf("Incorrect username or password. Remaining attempts: %u\n\n",
               MAKS_ATTEMPT - attempts);
    }

    if (!success) {
        printf("Account locked! Contact the admin.\n");
    }

    return 0;
}