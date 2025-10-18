#include <stdio.h>

int main() {
    int arr[100], n, i;
    int *ptr, sum = 0;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter %d integers:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    ptr = arr;
    for(i = 0; i < n; i++) {
        sum += *(ptr + i);
    }
    printf("Sum of array elements = %d\n", sum);

    return 0;
}
