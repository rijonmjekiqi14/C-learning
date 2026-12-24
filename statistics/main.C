#include <stdio.h>

int main(void) {

    int n = 0;
    

    printf("How many values do you want to store? (Please choose a number between 1 - 100):\n");
    if(scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Error, choose a number between 1 - 100");
        return 1;
    }

    double values[n];

    for(int i = 0; i < n; i++) {
        printf("Enter value %d\n", i + 1);
        if(scanf("%lf", &values[i]) != 1) {
            printf("Enter a float number\n");
            return 1;
        }
    }

    double total = 0.0;
    for(int i = 0; i < n; i++) {
        total += values[i];
    }

    double average = total / n;

    double minValue = values[0];
    for(int i = 0; i < n; i++) {
        if(minValue > values[i]) {
            minValue = values[i];
        }
    }

    double maxValue = values[0];
    for(int i = 0; i < n; i++) {
        if(maxValue < values[i]) {
            maxValue = values[i];
        }
    }

    printf("Your total is: %.2lf\n", total);
    printf("Your average is: %.2lf\n", average);
    printf("Your smallest value is: %.2lf\n", minValue);
    printf("Your largest value is: %.2lf\n", maxValue);

    return 0;
}