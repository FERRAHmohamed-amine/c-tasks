#include <stdio.h>

#define MAX_SIZE 100

int main(void)
{
    int n;
    int values[MAX_SIZE];
    int target;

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

    for (int i = 1; i < n; i++) {
        if (values[i - 1] > values[i]) {
            fprintf(stderr, "Invalid input: the array must be sorted in ascending order.\n");
            return 1;
        }
    }

    if (scanf("%d", &target) != 1) {
        fprintf(stderr, "Invalid input: enter an integer to search for.\n");
        return 1;
    }

    int low = 0;
    int high = n - 1;
    int found = -1;

    while (low <= high) {
        int middle = low + (high - low) / 2;

        if (values[middle] == target) {
            found = middle;
            break;
        }

        if (values[middle] < target) {
            low = middle + 1;
        } else {
            high = middle - 1;
        }
    }

    if (found != -1) {
        printf("Found %d at index %d.\n", target, found);
    } else {
        printf("Value %d not found.\n", target);
    }

    return 0;
}
