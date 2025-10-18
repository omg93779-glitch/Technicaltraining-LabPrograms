#include <stdio.h>
int rotatedBinarySearch(int arr[], int low, int high, int key) {
    if (low > high)
        return -1;

    int mid = (low + high) / 2;

    if (arr[mid] == key)
        return mid;
    if (arr[low] <= arr[mid]) {
        if (key >= arr[low] && key < arr[mid])
            return rotatedBinarySearch(arr, low, mid - 1, key);
        else
            return rotatedBinarySearch(arr, mid + 1, high, key);
    }
    if (key > arr[mid] && key <= arr[high])
        return rotatedBinarySearch(arr, mid + 1, high, key);
    else
        return rotatedBinarySearch(arr, low, mid - 1, key);
}

int main() {
    int arr[100], n, key,i;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements (rotated sorted array):\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    printf("Enter element to search: ");
    scanf("%d", &key);
    int index = rotatedBinarySearch(arr, 0, n - 1, key);
    if (index != -1)
        printf("Element found at index %d (position %d)\n", index, index + 1);
    else
        printf("Element not found in the array.\n");

    return 0;
}
