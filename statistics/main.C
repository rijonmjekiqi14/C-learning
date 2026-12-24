#include <stdio.h>

int main(void) {

    int n = 0;
    double values[] = {0.0};

    printf("How many values do you want to store? (Please choose a number between 1 - 100):\n");
    if(scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Error, choose a number between 1 - 100");
        return 1;
    }

    //printf("%d\n", n);

    for(int i = 0; i < n; i++) {
        printf("Enter value %d\n", i + 1);
        scanf("%f", &values[i]);
    }

    return 0;
}