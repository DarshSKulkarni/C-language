#include<stdio.h>
int square(int n);
int sqrsum(int result);

int main() {
    int n;
    printf("please enter yor number");
    scanf("%d",  & n);
    int result = square(n);

    printf("the sum of squares is %d", sqrsum(n) );
    return 0;
}

int square(int n) {

 n = n*n;
 
 return n; 


}

int sqrsum(int n) {

    if ( n == 0)
    {return 0; }
      
     n = square(n) + sqrsum(n-1);

    return n;
}

-