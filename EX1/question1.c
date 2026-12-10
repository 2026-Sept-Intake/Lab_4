
#include <stdio.h>

int main()
{
    int a = 6, b = 9, c = 14, flag = 1;

    printf("a = %d, b = %d, c = %d, flag = %d\n\n", a, b, c, flag);

    printf("Expression Evaluation with Short-Circuit Logic\n\n");

    printf("1. c == a + b || !flag\n");
    printf("Result: %d\n\n", c == a + b || !flag);

    printf("2. a != 7 && flag || c >= 6\n");
    printf("Result: %d\n\n", a != 7 && flag || c >= 6);
   
    printf("3. !(b <= 12) && a %% 2 == 0\n");
    printf("Result: %d\n\n", !(b <= 12) && a % 2 == 0);
  
    printf("4. !(a > 5 || c < a + b)\n");
    printf("Result: %d\n\n", !(a > 5 || c < a + b));

    return 0;
}
