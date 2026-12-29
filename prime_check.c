#include <stdio.h>

int main(void)
{
    int n;
    int is_prime = 1;

    if (scanf("%d", &n) != 1) {
        fprintf(stderr, "Invalid input: please enter an integer.\n");
        return 1;
    }

    if (n < 2) {
        is_prime = 0;
    } else {
        for (int i = 2; i <= n / i; i++) {
            if (n % i == 0) {
                is_prime = 0;
                break;
            }
        }
    }

    if (is_prime) {
        printf("%d is a prime number.\n", n);
    } else {
        printf("%d is not a prime number.\n", n);
    }

    return 0;
}
