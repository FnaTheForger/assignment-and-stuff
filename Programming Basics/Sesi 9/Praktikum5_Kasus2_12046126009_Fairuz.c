/*
 * Program    : Simple Payroll Calculator
 * Name       : Fairuz Nadhir Amarulloh
 * Student ID : 12046126009
 * Class      : SI - 26
 * Date       : November 25, 2026
 * Description: Calculates total employee salary using non-void functions with multiple parameters.
 */
#include <stdio.h>
#include <stdint.h>

// Function declarations (prototypes)
float calculateAllowance(float basic_salary);
float calculateOvertime(uint32_t hours);
float calculateTotalSalary(float basic_salary, float allowance, float overtime_pay);

int main(void) {
    float basic_salary;
    uint32_t overtime_hours;

    printf("=== EMPLOYEE PAYROLL SYSTEM ===\n");
    printf("Enter basic salary (Rp) : ");
    scanf("%f", &basic_salary);
    printf("Enter overtime hours    : ");
    scanf("%u", &overtime_hours);

    float allowance    = calculateAllowance(basic_salary);
    float overtime_pay = calculateOvertime(overtime_hours);
    float total        = calculateTotalSalary(basic_salary, allowance, overtime_pay);

    printf("\n=== SALARY DETAILS ===\n");
    printf("Basic Salary    : Rp %.2f\n", basic_salary);
    printf("Allowance       : Rp %.2f\n", allowance);
    printf("Overtime Pay    : Rp %.2f\n", overtime_pay);
    printf("-------------------------------\n");
    printf("Total Salary    : Rp %.2f\n", total);

    return 0;   
}

// Function definitions
float calculateAllowance(float basic_salary) {
    return basic_salary * 0.10f;
}

float calculateOvertime(uint32_t hours) {
    return hours * 2500.0f;
}

float calculateTotalSalary(float basic_salary, float allowance, float overtime_pay) {
    return basic_salary + allowance + overtime_pay;
}
