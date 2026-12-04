#include<stdio.h>

int exchange(int* x, int* y){
int temp = 0;
temp=*x;
*x=*y;
*y=temp;
return *x,*y;
}

void main(){
    int a = 5, b = 10;

    printf("Before exchange: a = %d, b = %d\n", a, b);
    exchange(&a, &b);
    printf("After exchange: a = %d, b = %d\n", a, b);
}





