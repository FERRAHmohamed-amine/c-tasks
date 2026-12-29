#include <stdio.h>

int main(void)
{
    long long n;

    if (scanf("%lld", &n) != 1) {
        fprintf(stderr, "Invalid input: please enter an integer.\n");
        return 1;
    }

    int negative = n < 0;
    long long value = negative ? -n : n;
    long long reversed = 0;

    while (value > 0) {
        reversed = reversed * 10 + value % 10;
        value /= 10;
    }

    if (negative) {
        reversed = -reversed;
    }

    printf("Reversed number: %lld\n", reversed);

    return 0;
}
