#include <stdio.h>                                  // Include standard input/output library

struct Point {                                      // Define a 2D coordinate structure
    int x;                                          // Horizontal coordinate
    int y;                                          // Vertical coordinate
};                                                  // End of struct definition

void moveRight(struct Point *p, int step) {         // Accept a pointer so the original struct changes
    p->x = p->x + step;                             // Same as (*p).x = (*p).x + step
}                                                   // End of function

int main() {                                        // Program execution starts here
    struct Point pt = {3, 7};                       // Initialize point at (3, 7)

    moveRight(&pt, 5);                              // Pass the address of 'pt' to shift x by 5
    printf("Point: (%d, %d)\n", pt.x, pt.y);        // Prints Point: (8, 7)

    return 0;                                       // End program successfully
}                                                   // End of 'main' function
