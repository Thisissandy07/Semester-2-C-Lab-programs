#include <stdio.h>

int main(void)
{
    int mat[3][4];
    int r, c;
    int colSum[4] = {0};

    printf("Enter elements of a 3x4 matrix (row by row):\n");
    for (r = 0; r < 3; r++) {
        for (c = 0; c < 4; c++) {
            printf("mat[%d][%d]: ", r, c);
            if (scanf("%d", &mat[r][c]) != 1) {
                fprintf(stderr, "Invalid input.\n");
                return 1;
            }
            colSum[c] += mat[r][c];
        }
    }

    printf("\nColumn-wise sums:\n");
    for (c = 0; c < 4; c++) {
        printf("Sum of column %d = %d\n", c + 1, colSum[c]);
    }

    return 0;
}
