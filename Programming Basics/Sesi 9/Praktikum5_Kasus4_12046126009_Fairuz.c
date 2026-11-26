/*
 * Program    : Student Grading System
 * Name       : Fairuz Nadhir Amarulloh
 * Student ID : 12046126009
 * Class      : SI - 26
 * Date       : November 25, 2026
 * Description: Inputs student scores via pointers, calculates the final score, and determines the grade.
 */
#include <stdio.h>

// Function prototypes
void inputScores(float *final_exam, float *midterm_exam, float *assignment);
float calculateFinalScore(float final_exam, float midterm_exam, float assignment);
char determineGrade(float final_score);

int main(void) {
    float final_exam, midterm_exam, assignment;
    float final_score;
    char grade;

    printf("=== IS STUDENT GRADING SYSTEM ===\n");

    // Void function: input via pointers (pass by reference)
    inputScores(&final_exam, &midterm_exam, &assignment);

    // Non-void function: calculate final score (pass by value)
    final_score = calculateFinalScore(final_exam, midterm_exam, assignment);

    // Function returning char: determine grade
    grade = determineGrade(final_score);

    // Display results
    printf("\n=== GRADING RESULTS ===\n");
    printf("Final Exam   : %.2f\n", final_exam);
    printf("Midterm Exam : %.2f\n", midterm_exam);
    printf("Assignment   : %.2f\n", assignment);
    printf("Final Score  : %.2f\n", final_score);
    printf("Grade        : %c\n", grade);

    if (grade == 'A' || grade == 'B' || grade == 'C') {
        printf("Status       : PASSED\n");
    } else {
        printf("Status       : FAILED\n");
    }

    return 0;
}

void inputScores(float *final_exam, float *midterm_exam, float *assignment) {
    printf("Enter Final Exam score   : ");
    scanf("%f", final_exam);    // no need for '&', final_exam is already an address
    printf("Enter Midterm Exam score : ");
    scanf("%f", midterm_exam);
    printf("Enter Assignment score   : ");
    scanf("%f", assignment);
}

float calculateFinalScore(float final_exam, float midterm_exam, float assignment) {
    return (final_exam * 0.4f) + (midterm_exam * 0.3f) + (assignment * 0.3f);
}

char determineGrade(float final_score) {
    if (final_score >= 85) return 'A';
    else if (final_score >= 70) return 'B';
    else if (final_score >= 55) return 'C';
    else if (final_score >= 40) return 'D';
    else return 'E';
}
