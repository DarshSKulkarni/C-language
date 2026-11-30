#include <stdio.h>

int main() {
    int x = 4;
    int y = 9;

    int *p = &x;
    int *q = p;

    *q = *p + y;

    p = &y;

    *p = *p - x;

    printf("%d %d\n", x, y);

    return 0;
}