#include <stdio.h>                                      // Include standard input/output library

int factorial(int n) {                                  // Define recursive function to compute n!
    if (n <= 1) {                                       // Base case: stop calling itself when 'n' is 1 or less
        return 1;                                       // Factorial of 0 or 1 is 1
    }                                                   // End of base case check
    return n * factorial(n - 1);                        // Recursive step: multiply 'n' by factorial of (n - 1)
}                                                       // End of 'factorial' function

int main() {                                            // Program execution starts here
    int num = 5;                                        // Set input number to 5
    printf("Factorial of %d = %d\n", num, factorial(num)); // Call factorial(5) -> 5*4*3*2*1 = 120 and print it
    return 0;                                           // End program successfully
}                                                       // End of 'main' function
