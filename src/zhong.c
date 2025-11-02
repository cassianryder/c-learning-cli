#include <stdio.h>

int zhong_main() {
    char grid[9][9];
    int n = 9;
    int mid = n / 2;

    for (int r = 0; r < n; r++) {
        for (int c = 0; c < n; c++) {
            grid[r][c] = ' ';
        }
    }

    for (int i = 0; i < n; i++) {
        grid[0][i] = '*';
        grid[n-1][i] = '*';
        grid[i][0] = '*';
        grid[i][n-1] = '*';
    }

    for (int r = 0; r < n; r++) {
        grid[r][mid] = '*';
    }

    for (int c = 1; c < n-1; c++) {
        grid[mid][c] = '*';
    }

    for (int r = 0; r < n; r++) {
        for (int c = 0; c < n; c++) {
            printf("%c", grid[r][c]);
        }
        printf("\n");
    }

    printf("\n");

    printf("*************************\n");
    printf("*  Name : Cassian Ryder *\n");
    printf("*  Role : Engineer      *\n");
    printf("*  Motto: 实用至上        *\n");
    printf("*************************\n");

    return 0;
}
