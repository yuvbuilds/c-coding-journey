#include <stdio.h>                  // Include standard input/output library

void printArray(int arr[], int n) { // 'void' returns nothing; receives array base address and its size 'n'
    for (int i = 0; i < n; i++) {   // Loop index 'i' from 0 up to n - 1
        printf("%d ", arr[i]);      // Print the element at index 'i' followed by a space
    }                               // End of loop
    printf("\n");                   // Print a newline after all elements are displayed
}                                   // End of 'printArray' function

int main() {                        // Program execution starts here
    int nums[] = {5, 10, 15, 20};   // Declare and initialize a 4-element integer array
    printArray(nums, 4);            // Pass the array and its length (4) to 'printArray'
    return 0;                       // End program successfully
}                                   // End of 'main' function
