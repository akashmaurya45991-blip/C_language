#include <stdio.h>

int main()
{
    char name[50];
    int roll;
    int marks[5];
    int total = 0;
    float percentage;
    int i;

    printf("================================\n");
    printf("   STUDENT RESULT MANAGEMENT\n");
    printf("================================\n");

    printf("\nEnter Student Name: ");
    scanf(" %49[^\n]", name);

    printf("Enter Roll Number: ");
    scanf("%d", &roll);

    printf("\nEnter Marks (Out of 100)\n");

    for(i = 0; i < 5; i++)
    {
        printf("Subject %d: ", i + 1);
        scanf("%d", &marks[i]);

        if(marks[i] < 0 || marks[i] > 100)
        {
            printf("Invalid Marks!\n");
            return 0;
        }

        total += marks[i];
    }

    percentage = total / 5.0;

    printf("\n================================\n");
    printf("       STUDENT RESULT\n");
    printf("================================\n");

    printf("Name     %s\n", name);
    printf("Roll No   %d\n", roll);
    printf("Total     %d / 500\n", total);
    printf("Percentage  %.2f%%\n", percentage);

    if (total < 250 ||
        marks[0] < 33 || marks[1] < 33 ||
        marks[2] < 33 || marks[3] < 33 ||
        marks[4] < 33)
    {
        printf("Grade     F\n");
        printf("Result    FAIL\n");
    }
    else if (percentage >= 90)
        printf("Grade   A+\n");
    else if (percentage >= 80)
        printf("Grade     A\n");
    else if (percentage >= 70)
        printf("Grade     B\n");
    else if (percentage >= 60)
        printf("Grade     C\n");
    else if (percentage >= 50)
        printf("Grade     D\n");
    else
        printf("Grade      E\n");

    if (total >= 250 &&
        marks[0] >= 33 && marks[1] >= 33 &&
        marks[2] >= 33 && marks[3] >= 33 &&
        marks[4] >= 33)
    {
        printf("Result PASS\n");
    }

    printf("================CONGRATULATIONS STUDENT================\n");

    return 0;
}