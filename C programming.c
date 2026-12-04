// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>

int main() {

int x= 12;
int y= 13;

    int *p= &x;
    int *q = &y;
    
    int *z= *p;
    int *p= *q;
    int *q= *z;

    printf("%d, %d", x,y);
    return 0;
}