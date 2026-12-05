// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>

int main() {

 int x = 10;
int y = 20;
int *p = &x;

*p = 50;
p = &y;

printf("%d", x);
printf("%d", y);
    return 0;
}

// readme/learnings -  we first changed the value stored in *p which is pointing to x btw, to 50. then we said that address stored in p, which is of x, is to be overrwiten by address of y, so now the pointer points to y, NOT overwriting it's valu , since no operation is done further.