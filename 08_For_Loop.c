#include <stdio.h>

int main() {
    int n, sum = 0;

    printf("Enter a positive number: ");
    scanf("%d", &n);
    //loop from i=1 up to n,incrementing i by 1 in each iteration
    for (int i = 1; i <= n; i++) {
        //add the current value of i to sum (equivalent to sum=sum+i)
        sum += i;
    }
    // print the final calculated sum from 1 to n
    printf("Sum from 1 to %d = %d\n", n, sum);
    return 0;
}

