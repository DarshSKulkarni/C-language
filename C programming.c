#include <stdio.h>

// Function that takes two integer pointers (memory addresses)
void swap(int *ptrA, int *ptrB) {
    int temp = *ptrA;  // Store the value at address ptrA
    *ptrA = *ptrB;     // Put the value at ptrB into ptrA's address
    *ptrB = temp;      // Put the saved value into ptrB's address
}

int main() {
    int x = 10;
    int y = 25;

    printf("Before swap: x = %d, y = %d\n", x, y);
    printf("Memory addresses: &x = %p, &y = %p\n\n", (void*)&x, (void*)&y);

    // Pass the memory addresses of x and y using the '&' operator
    swap(&x, &y);

    printf("After swap:  x = %d, y = %d\n", x, y);

    return 0;
}
