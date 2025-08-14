#include <stdio.h>
void main() {
    float percentage;
    printf("Enter your percentage: ");
    scanf("%f", &percentage);

    if (percentage>=75.00) {
        printf("Result: First Class with Distinction\n");
    }
    else if (percentage>=60.00 && percentage<75.00) {
        printf("Result: First Class\n");
    }
    else if (percentage >= 50.00 && percentage<60.00) {
        printf("Result: Second Class\n");
    }
    else if (percentage>=35.00 && percentage<50.00) {
        printf("Result: Pass\n");
    }
    else {
        printf("Result: Fail\n");
    }
}

