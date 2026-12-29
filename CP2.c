#include <stdio.h>
#include <stdlib.h>

int main() {
    long long num;
    int digit;
    long long sum = 0;

    printf("Enter an integer: ");
    scanf("%lld", &num);

    // Handle negative numbers
    if (num < 0) {
        num = -num;
    }

    while (num > 0) {
        digit = num % 10;
        if (digit % 2 != 0) { // Check if the digit is odd
            sum += digit * digit;
        }
        num /= 10;
    }

    printf("Sum of the squares of odd digits: %lld\n", sum);

    return 0;
}