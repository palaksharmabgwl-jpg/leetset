#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char** fizzBuzz(int n, int* returnSize) {
    *returnSize = n;
    char** answer = (char**)malloc(sizeof(char*) * n);
    if (answer == NULL) {
        return NULL;
    }

    for (int i = 1; i <= n; i++) {
        if (i % 3 == 0 && i % 5 == 0) {
            answer[i - 1] = strdup("FizzBuzz");
        } else if (i % 3 == 0) {
            answer[i - 1] = strdup("Fizz");
        } else if (i % 5 == 0) {
            answer[i - 1] = strdup("Buzz");
        } else {
            // For n <= 10^4, numbers have at most 5 digits + '\0'
            answer[i - 1] = (char*)malloc(sizeof(char) * 12);
            if (answer[i - 1] != NULL) {
                sprintf(answer[i - 1], "%d", i);
            }
        }
    }

    return answer;
}
