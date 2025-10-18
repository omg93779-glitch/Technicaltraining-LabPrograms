#include <stdio.h>
#include "data.h"

int sharedValue = 42; 

void displayValue() {
    printf("Shared value is: %d\n", sharedValue);
}

