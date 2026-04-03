#include <stdio.h>

int main(void)
{
    int mat[3][4];
    int r, c;
    int rowSum[3] = {0};

    printf("Enter elements of a 3x4 matrix (row by row):\n");
    for (r = 0; r < 3; r++) {
        for (c = 0; c < 4; c++) {
            printf("mat[%d][%d]: ", r, c);
            if (scanf("%d", &mat[r][c]) != 1) {
                fprintf(stderr, "Invalid input.\n");
                return 1;
            }
            rowSum[r] += mat[r][c];
        }
    }

    printf("\nRow-wise sums:\n");
    for (r = 0; r < 3; r++) {
        printf("Sum of row %d = %d\n", r + 1, rowSum[r]);
    }

    return 0;
}
