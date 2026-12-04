#include<stdio.h>
int isArmstrong(int n) {
    int sum = 0, temp = n;
    while (temp > 0) {
        int d = temp % 10;
        sum += d * d * d;
        temp /= 10;
    }
    return (sum == n);
}

void main(){
    int n;
    scanf("%d",&n);
    if(isArmstrong(n)){
        printf("Armstrong");
    }
    else{
        printf("Not Armstrong");
    }
}