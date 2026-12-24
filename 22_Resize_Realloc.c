#include <stdio.h>                                  // Include standard input/output library
#include <stdlib.h>                                 // Include stdlib for malloc, realloc, and free

int main() {                                        // Program execution starts here
    int *arr = malloc(2 * sizeof(int));             // Start with space for 2 integers
    if (arr == NULL) {                              // Verify initial allocation succeeded
        return 1;                                   // Exit early on failure
    }                                               // End NULL check

    arr[0] = 5;                                     // Assign first element
    arr[1] = 10;                                    // Assign second element

    int *temp = realloc(arr, 4 * sizeof(int));      // Ask to expand the block to hold 4 integers
    if (temp == NULL) {                             // Check failure using 'temp' so 'arr' is not lost
        free(arr);                                  // Free the original 2-element block
        return 1;                                   // Exit early on failure
    }                                               // End NULL check
    arr = temp;                                     // Point 'arr' to the resized block

    arr[2] = 15;                                    // Fill newly added slot at index 2
    arr[3] = 20;                                    // Fill newly added slot at index 3

    for (int i = 0; i < 4; i++) {                   // Loop through all 4 elements
        printf("%d ", arr[i]);                      // Print 5 10 15 20
    }                                               // End loop
    printf("\n");                                   // Print newline

    free(arr);                                      // Free the resized heap block
    return 0;                                       // End program successfully
}                                                   // End of 'main' function

