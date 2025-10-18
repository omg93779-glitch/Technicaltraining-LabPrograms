#include <stdio.h>
#include "data.h"

int main() {
    printf("Accessing sharedValue from main: %d\n", sharedValue);

    sharedValue += 10;
    displayValue();    
    return 0;
}

