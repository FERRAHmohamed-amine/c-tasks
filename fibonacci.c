#include <stdio.h>

int main(void)
{
    int n;

    if (scanf("%d", &n) != 1 || n < 1 || n > 92) {
        fprintf(stderr, "Invalid input: enter a number of terms between 1 and 92.\n");
        return 1;
    }

    long long first = 0;
    long long second = 1;

    for (int i = 0; i < n; i++) {
        printf("%lld%s", first, (i == n - 1) ? "\n" : " ");

        long long next = first + second;
        first = second;
        second = next;
    }

    return 0;
}
