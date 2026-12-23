#include <stdio.h>                              // Include standard input/output library

void swap(int *a, int *b) {                     // Accept pointers to two integers so originals can be modified
    int temp = *a;                              // Save the value pointed to by 'a' (x's value) into 'temp'
    *a = *b;                                    // Copy the value pointed to by 'b' (y's value) into x's address
    *b = temp;                                  // Copy 'temp' (original x's value) into y's address
}                                               // End of 'swap' function

int main() {                                    // Program execution starts here
    int x = 10, y = 20;                         // Initialize 'x' to 10 and 'y' to 20

    swap(&x, &y);                               // Pass memory addresses of 'x' and 'y' to 'swap'
    printf("After swap: x = %d, y = %d\n", x, y); // Print updated values: x = 20, y = 10

    return 0;                                   // End program successfully
}                                               // End of 'main' function
