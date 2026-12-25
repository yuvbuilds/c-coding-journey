// Include the standard input/output header for printf
#include <stdio.h>

// Entry point of the C program
int main() {
    // Declare and initialize an integer array with 5 values
    int arr[] = {10, 20, 30, 40, 50};

    // Store the array size in n and start sum at 0 before adding elements
    int n = 5, sum = 0;

    // Loop from index 0 up to n - 1 to visit every element
    for (int i = 0; i < n; i++) {
        // Add the current element arr[i] to the running total sum
        sum += arr[i];
    }

    // Cast sum to float before dividing so decimal places are kept
    float avg = (float)sum / n;

    // Print sum as an integer and avg rounded to 2 decimal places
    printf("Sum = %d, Average = %.2f\n", sum, avg);

    // Return 0 to tell the operating system the program finished cleanly
    return 0;
}
