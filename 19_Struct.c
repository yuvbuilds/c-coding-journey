#include <stdio.h>                                  // Include standard input/output library

struct Student {                                    // Define a custom structure named 'Student'
    int roll;                                       // Integer member for roll number
    float marks;                                    // Float member for marks
};                                                  // Semicolon is required at the end of a struct

int main() {                                        // Program execution starts here
    struct Student s1 = {101, 88.5f};               // Declare and initialize a Student variable

    printf("Roll: %d\n", s1.roll);                  // Access 'roll' using the dot (.) operator
    printf("Marks: %.1f\n", s1.marks);              // Access 'marks' and print with 1 decimal place

    return 0;                                       // End program successfully
}                                                   // End of 'main' function
