#include <stdio.h>

#define MAX_SIZE 100

int main(void)
{
    int n;
    int values[MAX_SIZE];

    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_SIZE) {
        fprintf(stderr, "Invalid input: enter a size between 1 and %d.\n", MAX_SIZE);
        return 1;
    }

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &values[i]) != 1) {
            fprintf(stderr, "Invalid input: expected %d integers.\n", n);
            return 1;
        }
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (values[j] > values[j + 1]) {
                int temp = values[j];
                values[j] = values[j + 1];
                values[j + 1] = temp;
            }
        }
    }

    printf("Sorted array: ");
    for (int i = 0; i < n; i++) {
        printf("%d%s", values[i], (i == n - 1) ? "\n" : " ");
    }

    return 0;
}
