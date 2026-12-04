#include<stdio.h>

int iseven(int n) {
    return (n % 2 == 0);
}

void main(){

    int n;
    scanf("%d",&n);
    if(iseven(n)){
        printf("Even");
    }
    else{
        printf("Odd");
    }
}