// Include the standard input/output header for printf
#include <stdio.h>

// Entry point of the C program
int main() {
    // Declare and initialize an integer array with 5 values
    int arr[] = {14, 42, 7, 89, 23};

    // Store the total number of elements in the array
    int n = 5;

    // Assume the first element (index 0) is the largest to start
    int max = arr[0];

    // Loop from index 1 to n - 1 since index 0 is already stored in max
    for (int i = 1; i < n; i++) {
        // Check if the current element is greater than the current max
        if (arr[i] > max) {
            // Update max to hold the new largest value
            max = arr[i];
        }
    }

    // Print the final maximum value followed by a new line
    printf("Maximum element: %d\n", max);

    // Return 0 to tell the operating system the program finished cleanly
    return 0;
}
