#include <stdio.h>

int main(void) {
    int number;
    int sum = 0;
    int product = 1;
    int count = 0;
    double average = 0.0;
    printf("Enter an integer(0 to stop):");
    scanf("%d", &number);

    while (number != 0) {
        sum += number;
        product *= number;
        count++;
    
        printf("Enter your integer(0 to stop):");
        scanf("%d", &number);
    }
    if (count > 0) {
        average = (double)sum / count;
        printf("Total numbers entered: %d\n", count);
        printf("Average: %.2f\n", average);
    } else {
        printf("No numbers were entered.\n");
    }
    printf("Total sum: %d\n", sum);
    printf("Total product: %d\n", product);
    return 0;
}
