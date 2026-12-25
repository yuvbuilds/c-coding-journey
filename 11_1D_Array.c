#include <stdio.h>

int main() {
     // Declare an integer variable to store the size of the array
    int n;
     // Ask the user how many elements they want to enter
    printf("Enter number of elements: ");
    // Read the array size from the user and store it in n
    scanf("%d", &n);
     // Declare a variable-length array (VLA) of size n
    int arr[n];
    // Prompt the user to enter n integer values
    printf("Enter %d integers: ", n);
    // Loop from index 0 up to n - 1 to fill the array
    for (int i = 0; i < n; i++) {
        // Read each integer and store it at index i of arr
        scanf("%d", &arr[i]);
    }
    // Print a label before displaying the stored values
    printf("Array elements: ");
    // Loop from index 0 up to n - 1 to print each element
    for (int i = 0; i < n; i++) {
        // Print the element at index i followed by a space
        printf("%d ", arr[i]);
    }// Move the cursor to a new line after printing all elements
    printf("\n");
     // Return 0 to tell the operating system the program finished cleanly
    return 0;
}
