#include <stdio.h>
int sentinelSearch(int arr[], int n, int key) {
    int last = arr[n - 1];
    arr[n - 1] = key;

    int i = 0;
    while (arr[i] != key)
        i++;

    arr[n - 1] = last; 
    if (i < n - 1 || arr[n - 1] == key)
        return i;
    else
        return -1;
}

int main() {
    int arr[100], n, key, pos,i;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    printf("Enter element to search: ");
    scanf("%d", &key);
    pos = sentinelSearch(arr, n, key);

    if (pos != -1)
        printf("Element found at position %d (index %d)\n", pos + 1, pos);
    else
        printf("Element not found in the array.\n");

    return 0;
}
