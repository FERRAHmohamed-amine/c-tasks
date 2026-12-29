#include <stdio.h>

int main(void)
{
    int a;
    int b;

    if (scanf("%d %d", &a, &b) != 2 || a <= 0 || b <= 0) {
        fprintf(stderr, "Invalid input: please enter two positive integers.\n");
        return 1;
    }

    int x = a;
    int y = b;

    while (y != 0) {
        int remainder = x % y;
        x = y;
        y = remainder;
    }

    int gcd = x;
    long long lcm = (long long)(a / gcd) * b;

    printf("GCD: %d\n", gcd);
    printf("LCM: %lld\n", lcm);

    return 0;
}
