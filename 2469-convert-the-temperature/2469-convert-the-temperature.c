#include <stdlib.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
double* convertTemperature(double celsius, int* returnSize) {
    // Allocate memory for 2 double values (Kelvin and Fahrenheit)
    double* ans = (double*)malloc(2 * sizeof(double));
    
    // Set the return size to 2 as required by the function signature
    *returnSize = 2;
    
    // Perform the conversions
    ans[0] = celsius + 273.15;          // Kelvin
    ans[1] = celsius * 1.80 + 32.00;    // Fahrenheit
    
    return ans;
}
