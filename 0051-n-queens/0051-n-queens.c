
#include <stdlib.h>
#include <string.h>

char*** result;
int resultSize;
int n;

void backtrack(int row, int cols, int diag1, int diag2,
               char** board, int* returnColumnSizes) {

    if (row == n) {
        result = realloc(result, (resultSize + 1) * sizeof(char**));

        result[resultSize] = malloc(n * sizeof(char*));

        for (int i = 0; i < n; i++) {
            result[resultSize][i] = malloc((n + 1) * sizeof(char));
            strcpy(result[resultSize][i], board[i]);
        }

        returnColumnSizes[resultSize] = n;
        resultSize++;
        return;
    }

    int mask = (1 << n) - 1;
    int available = mask & ~(cols | diag1 | diag2);

    while (available) {

        int pos = available & -available;
        available -= pos;

        int col = __builtin_ctz(pos);

        board[row][col] = 'Q';

        backtrack(row + 1,
                  cols | pos,
                  (diag1 | pos) << 1,
                  (diag2 | pos) >> 1,
                  board, returnColumnSizes);

        board[row][col] = '.';
    }
}

char*** solveNQueens(int N, int* returnSize,
                     int** returnColumnSizes) {

    n = N;
    resultSize = 0;
    result = NULL;

    *returnColumnSizes = malloc(1000 * sizeof(int));

    char** board = malloc(n * sizeof(char*));

    for (int i = 0; i < n; i++) {
        board[i] = malloc((n + 1) * sizeof(char));
        memset(board[i], '.', n);
        board[i][n] = '\0';
    }

    backtrack(0, 0, 0, 0, board, *returnColumnSizes);

    for (int i = 0; i < n; i++) {
        free(board[i]);
    }
    free(board);

    *returnSize = resultSize;

    return result;
}
