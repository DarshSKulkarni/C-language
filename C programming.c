// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>

int main() {

int value = 12;
   int  *ptr = &value;
    *ptr = *ptr + 5;
    printf("%d \n", *ptr);
    printf("int value %d", value);
    return 0;
}