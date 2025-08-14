#include <stdio.h>

int is_composite(int n) {
    if (n <= 1) return 0;  // Numbers <= 1 are neither composite nor prime
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 1;  // If divisible, it's composite
    }
    return 0;  // It's prime
}

void main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    if (is_composite(num))
        printf("%d is a composite number.\n", num);
    else
        printf("%d is not a composite number.\n", num);
}


