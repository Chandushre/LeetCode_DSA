/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */

#include <stdlib.h>
#include <string.h>

#define SIZE 20011

typedef struct Node {
    int count[26];
    int index;
    struct Node* next;
} Node;

char*** groupAnagrams(char** strs, int strsSize,
                      int* returnSize, int** returnColumnSizes) {

    char*** result = malloc(strsSize * sizeof(char**));

    *returnColumnSizes = calloc(strsSize, sizeof(int));
    *returnSize = 0;

    Node* table[SIZE] = {NULL};

    for (int i = 0; i < strsSize; i++) {

        int count[26] = {0};

        for (int j = 0; strs[i][j] != '\0'; j++) {
            count[strs[i][j] - 'a']++;
        }

        unsigned long hash = 0;

        for (int j = 0; j < 26; j++) {
            hash = (hash * 31 + count[j]) % SIZE;
        }

        Node* curr = table[hash];

        while (curr != NULL) {
            if (memcmp(curr->count, count, sizeof(count)) == 0)
                break;

            curr = curr->next;
        }

        if (curr == NULL) {

            curr = malloc(sizeof(Node));

            memcpy(curr->count, count, sizeof(count));

            curr->index = (*returnSize)++;

            curr->next = table[hash];
            table[hash] = curr;
        }

        int idx = curr->index;

        if ((*returnColumnSizes)[idx] == 0) {
            result[idx] = malloc(strsSize * sizeof(char*));
        }

        result[idx][(*returnColumnSizes)[idx]++] = strs[i];
    }

    for (int i = 0; i < SIZE; i++) {
        Node* curr = table[i];

        while (curr != NULL) {
            Node* temp = curr;
            curr = curr->next;
            free(temp);
        }
    }

    return result;
}
