#include <stdio.h>

int main() {
    float section1 = 70, section2 = 80, section3 = 75;
    float average = (section1 + section2 + section3) / 3;

    if (section1 >= 70 && section2 >= 70 && section3 >= 70 && average >= 75) {
        printf("Pass\n");
    } else {
        printf("Fail\n");
    }

    return 0;
}
