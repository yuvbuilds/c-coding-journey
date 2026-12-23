#include <stdio.h>              // Include standard input/output library for printf

int add(int a, int b) {         // Define function 'add' taking two int parameters and returning an int
    return a + b;               // Add 'a' and 'b', then send the result back to the caller
}                               // End of 'add' function

int main() {                    // Program execution starts here
    int result = add(12, 8);    // Call 'add' with arguments 12 and 8; store returned value (20) in 'result'
    printf("Sum = %d\n", result); // Print the value of 'result' followed by a newline
    return 0;                   // Return 0 to indicate the program ended without errors
}                               // End of 'main' function
