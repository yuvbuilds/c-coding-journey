#include <stdio.h>                                      // Include standard input/output library

typedef struct {                                        // Define a struct and give it a short alias
    int id;                                             // Integer member for item ID
    float price;                                        // Float member for item price
} Item;                                                 // 'Item' is now a usable type name

int main() {                                            // Program execution starts here
    Item book = {12, 249.50f};                          // Declare and initialize without writing 'struct'

    printf("ID: %d, Price: %.2f\n", book.id, book.price); // Print ID: 12, Price: 249.50
    return 0;                                           // End program successfully
}                                                       // End of 'main' function
