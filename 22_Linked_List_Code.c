#include <stdio.h>                                  // Include standard input/output library
#include <stdlib.h>                                 // Include stdlib for malloc and free

struct Node {                                       // Define a singly linked-list node
    int data;                                       // Value stored inside the node
    struct Node *next;                              // Pointer to the next node in the list
};                                                  // End of Node struct

int main() {                                        // Program execution starts here
    struct Node *first = malloc(sizeof(struct Node));  // Allocate first node on the heap
    struct Node *second = malloc(sizeof(struct Node)); // Allocate second node on the heap
    if (first == NULL || second == NULL) {          // Verify both allocations succeeded
        free(first);                                // Safe even if 'first' is NULL
        free(second);                               // Safe even if 'second' is NULL
        return 1;                                   // Exit early on failure
    }                                               // End NULL check

    first->data = 10;                               // Store 10 in the first node
    first->next = second;                           // Link first node to second node

    second->data = 20;                              // Store 20 in the second node
    second->next = NULL;                            // Mark the end of the list with NULL

    struct Node *curr = first;                      // Start traversal pointer at the head node
    while (curr != NULL) {                          // Continue until past the last node
        printf("%d -> ", curr->data);               // Print current node's value
        curr = curr->next;                          // Advance pointer to the next node
    }                                               // End traversal loop
    printf("NULL\n");                               // Print list terminator

    free(second);                                   // Free second node
    free(first);                                    // Free first node
    return 0;                                       // End program successfully
}                                                   // End of 'main' function
