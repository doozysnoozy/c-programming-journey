#include <stdio.h>

int main(void) {
    int number;
    int sum = 0;
    int product = 1;
    int count = 0;
    printf("Enter an integer(0 to stop):");
    scanf("%d", &number);

    while (number != 0) {
        sum += number;
        product *= number;
        count++;
    
        printf("Enter your integer(0 to stop):");
        scanf("%d", &number);
    }
    printf("Total sum: %d\n", sum);
    printf("Total product: %d\n", product);
    return 0;
}
