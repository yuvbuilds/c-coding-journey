#include <stdio.h>                                    // Include standard input/output library

int main() {                                          // Program execution starts here
    int x = 25;                                       // Store integer value 25 in memory variable 'x'
    int *ptr = &x;                                    // Declare int pointer 'ptr' and store the memory address of 'x'

    printf("Value of x: %d\n", x);                    // Print the direct value stored in 'x' (25)
    printf("Address of x: %p\n", (void *)&x);         // Print memory address of 'x' using '%p' format specifier
    printf("Pointer stores address: %p\n", (void *)ptr); // Print the address held inside 'ptr' (same as &x)
    printf("Value via pointer: %d\n", *ptr);          // Dereference 'ptr' with '*' to read the value at that address (25)

    return 0;                                         // End program successfully
}                                                     // End of 'main' function
