#include <stdlib.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    *returnSize = numsSize;
    int* result = (int*)malloc((size_t)numsSize * sizeof(int));
    if (result == NULL) {
        *returnSize = 0;
        return NULL;
    }

    int count[101] = {0};

    // Count occurrences of each number (0 to 100)
    for (int i = 0; i < numsSize; i++) {
        count[nums[i]]++;
    }

    // Convert count[v] into the number of elements strictly less than v
    int smallerSoFar = 0;
    for (int v = 0; v <= 100; v++) {
        int freq = count[v];
        count[v] = smallerSoFar;
        smallerSoFar += freq;
    }

    // Build the output array
    for (int i = 0; i < numsSize; i++) {
        result[i] = count[nums[i]];
    }

    return result;
}
