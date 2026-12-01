#include <stdio.h>

int main(void)
{
    int number;
    int count = 0;
    int largest = 0;

    printf("Enter a positive integer (0 to stop): ");
    scanf("%d", &number);

    while (number != 0)
    {
        count++;

        if (number > largest)
        {
            largest = number;
        }

        printf("Enter a positive integer (0 to stop): ");
        scanf("%d", &number);
    }

    printf("Total numbers entered: %d\n", count);

    if (count > 0)
    {
        printf("Largest number: %d\n", largest);
    }
    else
    {
        printf("No numbers were entered.\n");
    }

    return 0;
}
