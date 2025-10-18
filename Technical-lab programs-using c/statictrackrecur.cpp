#include <stdio.h>
void recursiveFunction(int n) {
    static int depth = 0; 

    depth++;
    printf("Entering recursion level %d with n = %d\n", depth, n);

    if (n > 0) {
        recursiveFunction(n - 1);
    }

    printf("Exiting recursion level %d with n = %d\n", depth, n);
    depth--;
}

int main() {
    int value;

    printf("Enter a positive integer: ");
    scanf("%d", &value);

    printf("\n--- Recursion Trace ---\n");
    recursiveFunction(value);

    return 0;
}
