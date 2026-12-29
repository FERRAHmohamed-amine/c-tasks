#include <stdio.h>

#define MAX_SIZE 10

static int read_matrix(int rows, int cols, int matrix[MAX_SIZE][MAX_SIZE])
{
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (scanf("%d", &matrix[i][j]) != 1) {
                return 0;
            }
        }
    }

    return 1;
}

int main(void)
{
    int rows;
    int cols;
    int first[MAX_SIZE][MAX_SIZE];
    int second[MAX_SIZE][MAX_SIZE];
    int sum[MAX_SIZE][MAX_SIZE];

    if (scanf("%d %d", &rows, &cols) != 2 ||
        rows < 1 || rows > MAX_SIZE ||
        cols < 1 || cols > MAX_SIZE) {
        fprintf(stderr, "Invalid input: enter matrix dimensions between 1 and %d.\n", MAX_SIZE);
        return 1;
    }

    if (!read_matrix(rows, cols, first) || !read_matrix(rows, cols, second)) {
        fprintf(stderr, "Invalid input: expected integers for both matrices.\n");
        return 1;
    }

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            sum[i][j] = first[i][j] + second[i][j];
        }
    }

    printf("Sum of the matrices:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d%s", sum[i][j], (j == cols - 1) ? "\n" : " ");
        }
    }

    return 0;
}
