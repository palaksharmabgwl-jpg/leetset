void moveZeroes(int* nums, int numsSize) {
    int lastNonZeroFoundAt = 0;

    for (int current = 0; current < numsSize; current++) {
        if (nums[current] != 0) {
            // Only swap if the pointers are at different positions
            // to avoid unnecessary self-swaps
            if (current != lastNonZeroFoundAt) {
                int temp = nums[lastNonZeroFoundAt];
                nums[lastNonZeroFoundAt] = nums[current];
                nums[current] = temp;
            }
            lastNonZeroFoundAt++;
        }
    }
}
