#include <stdio.h>

int main(void)
{
    int a;
    int b;
    int maximum;
    int minimum;

    if (scanf("%d %d", &a, &b) != 2) {
        fprintf(stderr, "Invalid input: please enter two integers.\n");
        return 1;
    }

    if (a > b) {
        maximum = a;
        minimum = b;
    } else {
        maximum = b;
        minimum = a;
    }

    printf("Maximum: %d\n", maximum);
    printf("Minimum: %d\n", minimum);

    return 0;
}
