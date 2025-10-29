#include <stdio.h>

unsigned int factorial(unsigned int n);  // Assembly function declaration

int main() {
    unsigned int n;
    printf("Enter a number: ");
    scanf("%u", &n);

    unsigned int result = factorial(n);
    printf("Factorial of %u = %u\n", n, result);

    return 0;
}
