#include<stdio.h>
int modifybyvalue(int x);
int modifybyreference(int *x);
int main(){
  int a=10;
  modifybyvalue(a);
printf("value of A is %d \n", a);
  modifybyreference(&a);
printf("value of A is %d", a);
return 0;    
}

int modifybyvalue(int x){
x = 50;
return x;
  
}

int modifybyreference (int *x) {
*x=50;
return *x;
}

