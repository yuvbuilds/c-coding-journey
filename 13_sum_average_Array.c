#include <stdio.h>

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5, sum = 0;

    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }

    float avg = (float)sum / n;
    printf("Sum = %d, Average = %.2f\n", sum, avg);

    return 0;
}
