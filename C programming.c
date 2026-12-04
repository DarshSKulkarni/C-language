// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>

int main() {

int x= 12;
int y= 13;
    int *p= &x;
    int *q = &y;
    
  
int temp = *p; // this int is equal to value stored in p i.e. x. 
   x = *q;
    y = temp;
    

    printf("%d, %d", x,y);
    return 0;
}