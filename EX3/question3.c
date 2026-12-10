
#include <stdio.h>

int main()
{
    int fingerprint_match;
    int retinal_match;
    int access_card_valid;

    printf("Question 3: Access Control System\n\n");

    printf("Enter fingerprint match (0 or 1): ");
    scanf("%d", &fingerprint_match);

    printf("Enter retinal match (0 or 1): ");
    scanf("%d", &retinal_match);

    printf("Enter access card validity (0 or 1): ");
    scanf("%d", &access_card_valid);

    if ((fingerprint_match && retinal_match) ||
        (fingerprint_match && access_card_valid) ||
        (retinal_match && access_card_valid))
    {
        printf("\nAccess Granted\n");
    }
    else
    {
        printf("\nAccess Denied\n");
    }

    return 0;
}
