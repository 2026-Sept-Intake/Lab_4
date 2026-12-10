
#include <stdio.h>

int main()
{
    int age, year, speed, x, y, z, w;
    double water;

    printf("Question 2: Relational Conditions\n\n");

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter water value: ");
    scanf("%lf", &water);

    printf("Enter year: ");
    scanf("%d", &year);

    printf("Enter speed: ");
    scanf("%d", &speed);

    printf("Enter x, y and z: ");
    scanf("%d %d %d", &x, &y, &z);

    printf("Enter w: ");
    scanf("%d", &w);

    printf("\nResults:\n");

    printf("1. Age: %d\n", age >= 18 && age <= 21);

    printf("2. Water: %d\n", water < 1.5 && water > 0.1);

    printf("3. Year: %d\n", year % 4 == 0);

    printf("4. Speed: %d\n", speed <= 55);

    printf("5. Y: %d\n", y > x && y < z);

    printf("6. W: %d\n", w == 6 || w <= 3);

    return 0;
}
