#include <stdio.h>

int main() {
    int num, lastDigit;

    printf("Enter an integer: ");
    scanf("%d", &num);
    lastDigit = num % 10;   
    printf("Last digit using modulus operator: %d\n", lastDigit);

    lastDigit = num - (num / 10) * 10;  
    printf("Last digit without modulus operator: %d\n", lastDigit);

    return 0;
}

