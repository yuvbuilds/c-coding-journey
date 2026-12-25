#include <stdio.h>

int main() {
    int num, count = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);
    // Repeat as long as 'num' is not 0 (skipped if the user enters 0)
    while (num != 0) {
        // Divide 'num' by 10 using integer division to drop the last digit
        num /= 10;//num=num/10
        // Increase the digit counter by 1 for the removed digit
        count++;
    }
    // Print the final count followed by a newline
    printf("Total digits: %d\n", count);
    return 0;
}

