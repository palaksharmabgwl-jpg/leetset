#include <stdlib.h>
#include <stdbool.h>

// Define a hash table entry
typedef struct {
    int key;
    int value; // Stores the index of the element
    bool is_occupied;
} HashEntry;

// Simple hash function handling negative numbers
int hash(int key, int size) {
    int h = key % size;
    return h < 0 ? h + size : h;
}

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    // Choose a hash table size larger than max numsSize (10^4) to minimize collisions
    int tableSize = 20011; // A prime number > 2 * 10^4
    HashEntry* hashTable = (HashEntry*)calloc(tableSize, sizeof(HashEntry));
    
    int* result = (int*)malloc(2 * sizeof(int));
    *returnSize = 2;

    for (int i = 0; i < numsSize; i++) {
        int complement = target - nums[i];
        int h = hash(complement, tableSize);

        // 1. Search for the complement in the hash table (Linear Probing)
        while (hashTable[h].is_occupied) {
            if (hashTable[h].key == complement) {
                result[0] = hashTable[h].value;
                result[1] = i;
                free(hashTable);
                return result;
            }
            h = (h + 1) % tableSize;
        }

        // 2. If not found, insert the current element and its index into the hash table
        int insertIdx = hash(nums[i], tableSize);
        while (hashTable[insertIdx].is_occupied) {
            // If the same number already exists, we can keep the first index
            if (hashTable[insertIdx].key == nums[i]) {
                break; 
            }
            insertIdx = (insertIdx + 1) % tableSize;
        }
        
        if (!hashTable[insertIdx].is_occupied) {
            hashTable[insertIdx].key = nums[i];
            hashTable[insertIdx].value = i;
            hashTable[insertIdx].is_occupied = true;
        }
    }

    // Fallback (though the problem guarantees one valid solution)
    free(hashTable);
    *returnSize = 0;
    return NULL;
}

