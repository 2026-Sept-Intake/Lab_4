
#include <stdio.h>

int main()
{
    int section1, section2, section3;
    float average;

    printf("Question 4: Test Pass/Fail\n\n");

    printf("Enter Section 1 marks: ");
    scanf("%d", &section1);

    printf("Enter Section 2 marks: ");
    scanf("%d", &section2);

    printf("Enter Section 3 marks: ");
    scanf("%d", &section3);

    average = (section1 + section2 + section3) / 3.0;

    printf("\nAverage: %.2f%%\n", average);

    if (section1 >= 70 &&
        section2 >= 70 &&
        section3 >= 70 &&
        average >= 75)
    {
        printf("Pass\n");
    }
    else
    {
        printf("Fail\n");
    }

    return 0;
}
