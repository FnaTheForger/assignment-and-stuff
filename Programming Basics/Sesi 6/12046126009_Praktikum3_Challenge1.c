/**
 * Program      : BMI (Body Mass Index) Classification System
 * Name         : Fairuz Nadhir Amarulloh
 * NIM          : 12046126009
 * Description  : Simple BMI classification system, using if-else if to classified the BMI result
 */
#include <stdio.h>

// constant variable
const float UNDERWEIGHT = 18.5;
const float OVERWEIGHT  = 25.0;
const float OBESITY     = 30.0;

int main() {
    // mutate variable 
    char  name[50];
    float weight;
    float height;
    float BMI;

    printf("\n==================================================================\n");
    printf("                    BMI Classification System  \n");
    printf("==================================================================\n");
    printf("\nWhat's your name?           : ");
    fgets(name, 50, stdin);
    printf("Input your weight (kg)      : ");
    scanf("%f", &weight);
    printf("Now, Input your height (meter) : ");
    scanf("%f", &height);
    printf("\n==================================================================\n");

    // BMI calculation process
    BMI = weight / (height * height);

    if (BMI < UNDERWEIGHT) {
        printf("\nRESULT: %.2f", BMI);
        printf("\nYou underweight bro. Go bulking and workout!\n");
    } else if (BMI > UNDERWEIGHT && BMI < OVERWEIGHT) {
        printf("\nRESULT: %.2f", BMI);
        printf("\nYou're good tho, keep doing your thing\n");
    } else if (BMI > OVERWEIGHT && BMI < OBESITY) {
        printf("\nRESULT: %.2f", BMI);
        printf("\nYou overweight. Go diet and workout!\n");
    } else if (BMI >= OBESITY) {
        printf("\nRESULT: %.2f", BMI);
        printf("\nYou're obese, love your body. Go diet, workout, eat good and sleep well!\n");
    }
    printf("\n==================================================================\n");

    return 0; // return zero to indicate the program run successfully
}