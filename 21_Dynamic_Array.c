#include <stdio.h>                                  // Include standard input/output library
#include <stdlib.h>                                 // Include stdlib for malloc and free

int main() {                                        // Program execution starts here
    int n = 4;                                      // Number of integers to allocate
    int *arr = malloc(n * sizeof(int));             // Allocate space for 4 ints on the heap

    if (arr == NULL) {                              // Always check if allocation failed
        printf("Memory allocation failed\n");       // Report error if heap is out of memory
        return 1;                                   // Exit with non-zero error code
    }                                               // End NULL check

    for (int i = 0; i < n; i++) {                   // Loop over indices 0 to 3
        arr[i] = (i + 1) * 10;                      // Store 10, 20, 30, 40
        printf("%d ", arr[i]);                      // Print each stored value
    }                                               // End loop
    printf("\n");                                   // Print newline

    free(arr);                                      // Return heap memory to avoid a memory leak
    arr = NULL;                                     // Clear pointer so it does not dangle
    return 0;                                       // End program successfully
}                                                   // End of 'main' function
