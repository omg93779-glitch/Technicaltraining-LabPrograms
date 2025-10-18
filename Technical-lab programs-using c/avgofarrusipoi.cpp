#include <stdio.h>
float calculateAverage(int *arr, int size) {
    int sum = 0;
    for(int i = 0; i < size; i++) {
        sum += *(arr + i);
    }
    return (float)sum / size;
}

int main() {
    int numbers[100], n;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d integers:\n", n);
    for(int i = 0; i < n; i++) {
        scanf("%d", &numbers[i]);
    }

    float avg = calculateAverage(numbers, n);
    printf("Average = %.2f\n", avg);

    return 0;
}
