#include <stdio.h>

int main() {
    char name[50], grade;
    int roll, i;
    float marks[5], total = 0, percentage;

    printf("===== Student Report Card System =====\n\n");

    printf("Enter Student Name: ");
    fgets(name, sizeof(name), stdin);

    printf("Enter Roll Number: ");
    scanf("%d", &roll);

    printf("\nEnter marks for 5 subjects (out of 100):\n");
    for(i = 0; i < 5; i++) {
        printf("Subject %d: ", i + 1);
        scanf("%f", &marks[i]);
        total += marks[i];
    }

    percentage = total / 5;

    if(percentage >= 90)
        grade = 'A';
    else if(percentage >= 80)
        grade = 'B';
    else if(percentage >= 70)
        grade = 'C';
    else if(percentage >= 60)
        grade = 'D';
    else
        grade = 'F';

    printf("\n\n===== STUDENT REPORT CARD =====\n");
    printf("Name        : %s", name);
    printf("Roll Number : %d\n", roll);
    printf("------------------------------\n");
    printf("Total Marks : %.2f / 500\n", total);
    printf("Percentage  : %.2f%%\n", percentage);
    printf("Grade       : %c\n", grade);
    printf("==============================\n");

    return 0;
}
