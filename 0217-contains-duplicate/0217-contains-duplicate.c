#include <stdbool.h>
#include <stdlib.h>

// Comparator function required by qsort
int compare(const void* a, const void* b) {
    int int_a = *((int*)a);
    int int_b = *((int*)b);
    
    // Avoid simple subtraction (int_a - int_b) to prevent integer overflow
    if (int_a == int_b) return 0;
    else if (int_a < int_b) return -1;
    else return 1;
}

bool containsDuplicate(int* nums, int numsSize) {
    // Edge case: an array with 0 or 1 element cannot have duplicates
    if (numsSize <= 1) {
        return false;
    }

    // Sort the array in ascending order
    qsort(nums, numsSize, sizeof(int), compare);

    // Check if any two adjacent elements are equal
    for (int i = 0; i < numsSize - 1; i++) {
        if (nums[i] == nums[i + 1]) {
            return true;
        }
    }

    return false;
}
