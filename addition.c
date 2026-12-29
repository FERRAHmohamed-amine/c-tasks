#include <stdio.h>

int main(void)
{
    int a;
    int b;

    if (scanf("%d %d", &a, &b) != 2) {
        fprintf(stderr, "Invalid input: please enter two integers.\n");
        return 1;
    }

    printf("The sum is %d\n", a + b);

    return 0;
}
