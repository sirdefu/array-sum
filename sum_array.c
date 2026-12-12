#include <stdio.h>

/* Returns the sum of the first n integers in arr. */
int sum_array(const int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return sum;
}

int main(void) {
    int numbers[] = {3, 7, 1, 9, 5};
    int n = sizeof(numbers) / sizeof(numbers[0]);

    printf("Sum: %d\n", sum_array(numbers, n));
    return 0;
}
