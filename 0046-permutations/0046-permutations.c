/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
void backtrack(int *nums, int n, int **result, int *returnSize,
               int **returnColumnSizes, int *used, int *current, int pos) {

    if (pos == n) {
        result[*returnSize] = malloc(n * sizeof(int));

        for (int i = 0; i < n; i++)
            result[*returnSize][i] = current[i];

        (*returnColumnSizes)[*returnSize] = n;
        (*returnSize)++;

        return;
    }

    for (int i = 0; i < n; i++) {

        if (!used[i]) {

            used[i] = 1;
            current[pos] = nums[i];

            backtrack(nums, n, result, returnSize,
                      returnColumnSizes, used, current, pos + 1);

            used[i] = 0;
        }
    }
}

int** permute(int* nums, int numsSize, int* returnSize,
              int** returnColumnSizes) {

    int total = 1;

    for (int i = 2; i <= numsSize; i++)
        total *= i;

    int **result = malloc(total * sizeof(int *));
    *returnColumnSizes = malloc(total * sizeof(int));

    int *used = calloc(numsSize, sizeof(int));
    int *current = malloc(numsSize * sizeof(int));

    *returnSize = 0;

    backtrack(nums, numsSize, result, returnSize,
              returnColumnSizes, used, current, 0);

    free(used);
    free(current);

    return result;
}