#include <stdio.h>
#include <stdlib.h>

// Function pointer type definition for transforming integers
typedef int (*TransformFunc)(int);

// Callback functions matching the TransformFunc signature
int doubleValue(int x) { return x * 2; }
int addTen(int x) { return x + 10; }

// Uses a double pointer (int **arr) so we can update the original pointer
// in main() if realloc moves the memory block to a new address.
void appendElement(int **arr, int *size, int *capacity, int newValue) {
    if (*size >= *capacity) {
        *capacity *= 2;
        int *temp = realloc(*arr, (*capacity) * sizeof(int));
        if (temp == NULL) {
            printf("Memory reallocation failed!\n");
            free(*arr);
            exit(1);
        }
        *arr = temp; // Update the caller's pointer
    }
    
    // Pointer arithmetic to assign the new value at the end
    *(*arr + *size) = newValue;
    (*size)++;
}

// Applies a given function pointer to every element using pointer arithmetic
void applyTransform(int *arr, int size, TransformFunc operation) {
    int *end = arr + size;
    for (int *ptr = arr; ptr < end; ptr++) {
        *ptr = operation(*ptr); // Dereference and call the function pointer
    }
}

void printArray(const int *arr, int size) {
    const int *end = arr + size;
    for (const int *ptr = arr; ptr < end; ptr++) {
        printf("%d ", *ptr);
    }
    printf("\n");
}

int main() {
    int capacity = 2;
    int size = 0;

    // 1. Dynamic allocation on the heap
    int *numbers = malloc(capacity * sizeof(int));
    if (numbers == NULL) {
        return 1;
    }

    // 2. Append elements (triggers realloc and updates 'numbers' via &numbers)
    appendElement(&numbers, &size, &capacity, 5);
    appendElement(&numbers, &size, &capacity, 15);
    appendElement(&numbers, &size, &capacity, 25); // Triggers resize to capacity 4

    printf("Initial array: ");
    printArray(numbers, size);

    // 3. Pass a function pointer to double all values
    applyTransform(numbers, size, doubleValue);
    printf("After doubling: ");
    printArray(numbers, size);

    // 4. Pass a different function pointer to add 10 to all values
    applyTransform(numbers, size, addTen);
    printf("After adding 10: ");
    printArray(numbers, size);

    // 5. Clean up heap memory
    free(numbers);
    numbers = NULL; // Prevent dangling pointer

    return 0;
}
