#include <stdio.h>

int main() {
    int num;
    //start a do-while loop(runs the body at least once before checking the condition)
    do {
        //prompt the user to enter a positive number
        printf("Enter a positive number: ");
        //read the number entered by the user and store it in 'num'
        scanf("%d", &num);
    } while (num <= 0);//repeat the loop if the enterd number is zero or negative
    //print the valid positive number once the loop finishes
    printf("Accepted: %d\n", num);
    return 0;
}

